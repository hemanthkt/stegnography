#include <stdio.h>
#include "encode.h"
#include "types.h"

/* Function Definitions */

/* Get image size
 * Input: Image file ptr
 * Output: width * height * bytes per pixel (3 in our case)
 * Description: In BMP Image, width is stored in offset 18,
 * and height after that. size is 4 bytes
 */
uint get_image_size_for_bmp(FILE *fptr_image)
{
    uint width, height;
    // Seek to 18th byte
    fseek(fptr_image, 18, SEEK_SET);

    // Read the width (an int)
    fread(&width, sizeof(int), 1, fptr_image);
    printf("width = %u\n", width);

    // Read the height (an int)
    fread(&height, sizeof(int), 1, fptr_image);
    printf("height = %u\n", height);

    // Return image capacity
    // 1 pixel = 3 bytes(height and widt wil get in pixel form so mul it with 3)
    return width * height * 3;
}

/*
 * Get File pointers for i/p and o/p files
 * Inputs: Src Image file, Secret file and
 * Stego Image file
 * Output: FILE pointer for above files
 * Return Value: e_success or e_failure, on file errors
 */
Status open_files(EncodeInfo *encInfo)
{
    // Src Image file
    encInfo->fptr_src_image = fopen(encInfo->src_image_fname, "r");
    // Do Error handling
    if (encInfo->fptr_src_image == NULL)
    {
        perror("fopen");
        fprintf(stderr, "ERROR: Unable to open file %s\n", encInfo->src_image_fname);

        return e_failure;
    }

    // Secret file
    encInfo->fptr_secret = fopen(encInfo->secret_fname, "r");
    // Do Error handling
    if (encInfo->fptr_secret == NULL)
    {
        perror("fopen");
        fprintf(stderr, "ERROR: Unable to open file %s\n", encInfo->secret_fname);

        return e_failure;
    }

    // Stego Image file
    encInfo->fptr_stego_image = fopen(encInfo->stego_image_fname, "w");
    // Do Error handling
    if (encInfo->fptr_stego_image == NULL)
    {
        perror("fopen");
        fprintf(stderr, "ERROR: Unable to open file %s\n", encInfo->stego_image_fname);

        return e_failure;
    }

    // No failure return e_success
    return e_success;
}

Status read_and_validate_encode_args(int argc, char *argv[], EncodeInfo *encInfo)
{
    if (argc < 4 || argc > 5)
    {
        return e_failure;
    }

    if (argv[2] != "beautiful.bmp")
    {
        return e_failure;
    }
    else
    {
        // store the file name(argv[2]) into encInfo -> src_image_fname
    }

    if (argv[3] != ".")
    {
        return e_failure;
    }
    else
    {
        // store the argv[3] into encInfo -> secret_fname
    }

    if (argv[4] == "NULL")
    {
        // store the stego.bmp into the ecoInfo -> stego_image_fname
    }
    else
    {
    }
}

uint get_file_size(FILE *fptr)
{
    // use fseek to move the file pointer to the end & use the ftell to find the pos of the file pointer
    return 0; // the data
}

Status check_capacity(EncodeInfo *encInfo)
{
    encInfo->image_capacity = get_image_size_for_bmp(encInfo->fptr_src_image);
    encInfo->size_secret_file = get_file_size(encInfo->fptr_secret);
}

Status copy_bmp_header(FILE *fptr_src_image, FILE *fptr_dest_image)
{
    char buffer[54];
    /*
    1- read first 54 bytes from fptr_src_image and store it in the buffer
    2- write a 54 bytes of buffer into destination file(fpte_dest_image)

    */
}

Status encode_byte_to_lsb(char data, char *image_buffer)
{
    /*
    for(8 times){
    1: get the bit from data (from MSB to LSB)
    2: clear the lsb bit of arr[i]
    3: set the getted bit into the arr[i]
    }

    return e_succees
    */
}

Status encode_data_to_image(char *data, int size, FILE *fptr_src_image, FILE *fptr_stego_image)
{
    char buffer[8];
    /*
    for(size times){
    1: read 8 bytes from source and store it in buffer array
    2: encode_byte_to_lsb(data[i], buffer);
    3: write 8 bytes of buffer into the fptr_stego_image(we will encode the data with the # wich is the magic string)
    }

    return e_succese
    */
}

Status encode_byte_to_lsb(int data, char *image_buffer)
{
    /*
   for(32 times){
   1: get the bit from data (from MSB to LSB)
   2: clear the lsb bit of arr[i]
   3: set the getted bit into the arr[i]
   }

   return e_succees
   */
}

Status encode_secret_file_extn_size(long extn_file_size, EncodeInfo *encInfo)
{
    char buffer[32];
    /*
    for(size times){
    1: read 32 bytes from source and store it in buffer array
    2: encode_size_to_lsb(data[i], buffer);
    3: write 32 bytes of buffer into the fptr_stego_image(we will encode the data with the # wich is the magic string)
    }

    return e_succese
    */
}

Status encode_magic_string(const char *magic_string, EncodeInfo *encInfo)
{
    encode_data_to_image(magic_string, strlen(magic_string), encInfo->fptr_src_image, encInfo->fptr_stego_image);
}

Status encode_secret_file_data(EncodeInfo *encInfo)
{

    char buffer[encInfo->size_secret_file];
    /*
    1- read a encInfo -> size_secret_file bytes from encInfo->fptr_secret & store the data into buffer
    encode_data_to_image(buffer, encInfo->secret_, encInfo->fptr_src_image, encInfo->fptr_stego_image);
    */
}

Status copy_remaining_img_data(FILE *fptr_src, FILE *fptr_dest)
{
    char buffer;
    /*

    */
}

Status do_encoding(EncodeInfo *encInfo)
{
    if ((open_files(encInfo)) == e_success)
    {
        printf("Opened files succesfully!");
    }
    else
    {
        pritnf("Files failed to open");
        return e_failure;
    }

    check_capacity(encInfo);
    copy_bmp_header(encInfo->fptr_src_image, encInfo->fptr_stego_image);
    encode_magic_string(MAGIC_STRING, encInfo);
    encode_secret_file_extn_size(long extn_file_size, EncodeInfo *encInfo);
    encode_secret_file_extn(const char *file_extn, EncodeInfo *encInfo);
    encode_secret_file_size(long file_size, EncodeInfo *encInfo);
    encode_secret_file_data(encInfo);
    copy_remaining_img_data(encInfo->fptr_src_image, encInfo->fptr_stego_image);
}
