/*
 * XREFs of sub_180574E20 @ 0x180574E20
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005A8A0 @ 0x18005A8A0 (sub_18005A8A0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_180574C70 @ 0x180574C70 (sub_180574C70.c)
 *     sub_180575F68 @ 0x180575F68 (sub_180575F68.c)
 */

__int64 __fastcall sub_180574E20(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  _DWORD *v4; // rbx
  __int64 result; // rax
  char v9; // cl
  unsigned int v10; // ecx
  __int64 v11; // rdx
  _OWORD *v12; // rcx
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  _DWORD v20[130]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v21; // [rsp+228h] [rbp+128h]

  v4 = a4;
  if ( a4 )
  {
    memset(a4, 0, 0x210uLL);
    v4[131] = -1;
  }
  result = sub_18005A8A0(a1, a2, v20);
  if ( (int)result >= 0 )
  {
    v9 = v21;
    if ( a3 )
    {
      if ( (v21 & 2) != 0 )
        goto LABEL_10;
      v10 = v21 | 2;
    }
    else
    {
      if ( (v21 & 2) == 0 )
        goto LABEL_10;
      v10 = v21 & 0xFFFFFFFD;
    }
    v21 = v10;
    result = sub_180575F68(a1, v20);
    v9 = v21;
LABEL_10:
    if ( (int)result >= 0 )
    {
      if ( a3 && (v9 & 1) != 0 )
        result = sub_180574C70(a1, a2, v20);
      if ( (int)result >= 0 && v4 )
      {
        v11 = 4LL;
        v12 = v20;
        do
        {
          v13 = v12[1];
          *(_OWORD *)v4 = *v12;
          v14 = v12[2];
          *((_OWORD *)v4 + 1) = v13;
          v15 = v12[3];
          *((_OWORD *)v4 + 2) = v14;
          v16 = v12[4];
          *((_OWORD *)v4 + 3) = v15;
          v17 = v12[5];
          *((_OWORD *)v4 + 4) = v16;
          v18 = v12[6];
          *((_OWORD *)v4 + 5) = v17;
          v19 = v12[7];
          v12 += 8;
          *((_OWORD *)v4 + 6) = v18;
          v4 += 32;
          *((_OWORD *)v4 - 1) = v19;
          --v11;
        }
        while ( v11 );
        *(_OWORD *)v4 = *v12;
      }
    }
  }
  return result;
}
