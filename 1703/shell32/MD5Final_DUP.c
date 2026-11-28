/*
 * XREFs of MD5Final_DUP @ 0x180069830
 * Callers:
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x180020BD4 (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z.c)
 *     QueryUserAssocAndVerifyHash @ 0x1800699A0 (QueryUserAssocAndVerifyHash.c)
 * Callees:
 *     MD5_Transform @ 0x18006AA10 (MD5_Transform.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall MD5Final_DUP(unsigned int *a1)
{
  unsigned int v1; // eax
  unsigned int v3; // r8d
  unsigned int v4; // ecx
  int v5; // ebx
  unsigned int v6; // ebx
  char *v7; // rsi
  unsigned int v8; // edx
  unsigned int v9; // ebp
  __int64 v10; // rax
  char v11; // cl
  __int64 v12; // r8
  _BYTE *v13; // r9
  __int64 v14; // r10
  __int64 v15; // rax
  int v16; // edx
  char *v17; // rdx
  __int64 v18; // r8
  char v19; // al
  __int64 v20; // rcx
  __int64 result; // rax
  __int64 v22; // r8
  _BYTE *v23; // r9
  __int64 v24; // r10
  __int64 v25; // rax
  int v26; // edx
  _BYTE v27[56]; // [rsp+20h] [rbp-98h] BYREF
  unsigned int v28; // [rsp+58h] [rbp-60h]
  unsigned int v29; // [rsp+5Ch] [rbp-5Ch]
  _BYTE v30[64]; // [rsp+60h] [rbp-58h] BYREF

  v1 = *a1;
  v3 = a1[1];
  v4 = (*a1 >> 3) & 0x3F;
  v28 = v1;
  v29 = v3;
  if ( v4 >= 0x38 )
    v5 = 120;
  else
    v5 = 56;
  v6 = v5 - v4;
  v7 = (char *)&unk_180546560;
  v8 = v1 + 8 * v6;
  if ( v8 < v1 )
    a1[1] = v3 + 1;
  *a1 = v8;
  v9 = 2;
  a1[1] += v6 >> 29;
  if ( v6 )
  {
    v10 = v4;
    do
    {
      v11 = *v7++;
      *((_BYTE *)a1 + v10 + 24) = v11;
      --v6;
      if ( ++v10 == 64 )
      {
        LODWORD(v22) = 2;
        v23 = v30;
        v24 = 16LL;
        do
        {
          v23 += 4;
          v25 = (unsigned int)(v22 - 2);
          v26 = (*((unsigned __int8 *)a1 + (unsigned int)(v22 - 1) + 24) | ((*((unsigned __int8 *)a1
                                                                             + (unsigned int)v22
                                                                             + 24) | (*((unsigned __int8 *)a1
                                                                                      + (unsigned int)(v22 + 1)
                                                                                      + 24) << 8)) << 8)) << 8;
          v22 = (unsigned int)(v22 + 4);
          *((_DWORD *)v23 - 1) = *((unsigned __int8 *)a1 + v25 + 24) | v26;
          --v24;
        }
        while ( v24 );
        MD5_Transform(a1 + 2, v30, v22, v23);
        v10 = 0LL;
      }
    }
    while ( v6 );
  }
  LODWORD(v12) = 2;
  v13 = v27;
  v14 = 14LL;
  do
  {
    v13 += 4;
    v15 = (unsigned int)(v12 - 2);
    v16 = (*((unsigned __int8 *)a1 + (unsigned int)(v12 - 1) + 24) | ((*((unsigned __int8 *)a1 + (unsigned int)v12 + 24) | (*((unsigned __int8 *)a1 + (unsigned int)(v12 + 1) + 24) << 8)) << 8)) << 8;
    v12 = (unsigned int)(v12 + 4);
    *((_DWORD *)v13 - 1) = *((unsigned __int8 *)a1 + v15 + 24) | v16;
    --v14;
  }
  while ( v14 );
  MD5_Transform(a1 + 2, v27, v12, v13);
  v17 = (char *)a1 + 9;
  v18 = 4LL;
  do
  {
    *((_BYTE *)a1 + v9 + 86) = *(v17 - 1);
    v19 = *v17;
    v17 += 4;
    *((_BYTE *)a1 + v9 + 87) = v19;
    *((_BYTE *)a1 + v9 + 88) = *(v17 - 3);
    v20 = v9 + 1;
    result = (unsigned __int8)*(v17 - 2);
    v9 += 4;
    *((_BYTE *)a1 + v20 + 88) = result;
    --v18;
  }
  while ( v18 );
  return result;
}
