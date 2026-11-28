/*
 * XREFs of MD5Update_DUP @ 0x1800A5D84
 * Callers:
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x1800A56FC (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z.c)
 *     MD5Final_DUP @ 0x1800A5C6C (MD5Final_DUP.c)
 * Callees:
 *     MD5_Transform @ 0x1800A5E78 (MD5_Transform.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

char __fastcall MD5Update_DUP(unsigned int *a1, _BYTE *a2, unsigned int a3)
{
  unsigned int v3; // eax
  unsigned int *v4; // rbx
  unsigned int v6; // edi
  unsigned int v7; // edx
  unsigned int v8; // eax
  __int64 v9; // r8
  int *v10; // r9
  __int64 v11; // r10
  __int64 v12; // rax
  int v13; // edx
  _BYTE v15[64]; // [rsp+20h] [rbp-58h] BYREF

  v3 = *a1;
  v4 = a1;
  v6 = a3;
  LODWORD(a1) = (*a1 >> 3) & 0x3F;
  v7 = v3 + 8 * a3;
  if ( v7 < v3 )
    ++v4[1];
  *v4 = v7;
  v8 = a3 >> 29;
  v4[1] += a3 >> 29;
  if ( a3 )
  {
    a1 = (unsigned int *)(int)a1;
    do
    {
      LOBYTE(v8) = *a2;
      --v6;
      *((_BYTE *)a1 + (_QWORD)v4 + 24) = *a2++;
      a1 = (unsigned int *)((char *)a1 + 1);
      if ( a1 == (unsigned int *)64 )
      {
        LODWORD(v9) = 2;
        v10 = (int *)v15;
        v11 = 16LL;
        do
        {
          v12 = (unsigned int)(v9 - 2);
          v13 = (*((unsigned __int8 *)v4 + (unsigned int)(v9 - 1) + 24) | ((*((unsigned __int8 *)v4
                                                                            + (unsigned int)v9
                                                                            + 24) | (*((unsigned __int8 *)v4
                                                                                     + (unsigned int)(v9 + 1)
                                                                                     + 24) << 8)) << 8)) << 8;
          v9 = (unsigned int)(v9 + 4);
          *v10++ = *((unsigned __int8 *)v4 + v12 + 24) | v13;
          --v11;
        }
        while ( v11 );
        LOBYTE(v8) = MD5_Transform(v4 + 2, v15, v9, v10);
        a1 = 0LL;
      }
    }
    while ( v6 );
  }
  return v8;
}
