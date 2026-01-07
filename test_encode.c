#include <stdio.h>
#include "encode.h"
#include "types.h"

OperationType check_operation_type(char *argv[])
{
    // step1: check the argv[1] is -e or not
    // yes -> return e_encode;
    // step2: check the argv[1] is -d or not
    // yes -> return d_encode;
    // no -> e_unsupported

    if (argv[1] == "-e")
    {
        return e_encode;
    }
    else if (argv[1] == "-d")
    {
        return e_decode;
    }
    else
    {
        return e_unsupported;
    }
}

int main(int argc, char *argv[])
{
    EncodeInfo encInfo;
    uint img_size;

    int res = check_operation_type(argv);
    if (res == e_encode)
    {
        if (read_and_validate_encode_args(argc, argv, &encInfo) == e_success)
        {
            // printf succes message
        }
        else
        {
            // print the failure message
        }
    }

    return 0;
}
