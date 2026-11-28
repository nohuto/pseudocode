/*
 * XREFs of MD5Update_DUP @ 0x18009E470
 * Callers:
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x18009DE00 (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z.c)
 *     MD5Final_DUP @ 0x18009E35C (MD5Final_DUP.c)
 * Callees:
 *     MD5_Transform @ 0x18009E56C (MD5_Transform.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall MD5Update_DUP(unsigned int *a1, char *a2, unsigned int a3)
{
  unsigned int v3; // eax
  unsigned int v6; // ebx
  unsigned int v7; // ecx
  unsigned int v8; // edx
  __int64 result; // rax
  char v10; // cl
  __int64 v11; // r8
  _BYTE *v12; // r9
  __int64 v13; // r10
  __int64 v14; // rax
  int v15; // edx
  _BYTE v16[64]; // [rsp+20h] [rbp-58h] BYREF

  v3 = *a1;
  v6 = a3;
  v7 = (*a1 >> 3) & 0x3F;
  v8 = v3 + 8 * a3;
  if ( v8 < v3 )
    ++a1[1];
  *a1 = v8;
  result = a3 >> 29;
  a1[1] += result;
  if ( a3 )
  {
    result = v7;
    do
    {
      v10 = *a2++;
      *((_BYTE *)a1 + result + 24) = v10;
      --v6;
      if ( ++result == 64 )
      {
        LODWORD(v11) = 2;
        v12 = v16;
        v13 = 16LL;
        do
        {
          v12 += 4;
          v14 = (unsigned int)(v11 - 2);
          v15 = (*((unsigned __int8 *)a1 + (unsigned int)(v11 - 1) + 24) | ((*((unsigned __int8 *)a1
                                                                             + (unsigned int)v11
                                                                             + 24) | (*((unsigned __int8 *)a1
                                                                                      + (unsigned int)(v11 + 1)
                                                                                      + 24) << 8)) << 8)) << 8;
          v11 = (unsigned int)(v11 + 4);
          *((_DWORD *)v12 - 1) = *((unsigned __int8 *)a1 + v14 + 24) | v15;
          --v13;
        }
        while ( v13 );
        MD5_Transform(a1 + 2, v16, v11, v12);
        result = 0LL;
      }
    }
    while ( v6 );
  }
  return result;
}
