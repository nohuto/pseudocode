/*
 * XREFs of sub_180574C70 @ 0x180574C70
 * Callers:
 *     sub_180574E20 @ 0x180574E20 (sub_180574E20.c)
 * Callees:
 *     sub_18005A8A0 @ 0x18005A8A0 (sub_18005A8A0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_180575F68 @ 0x180575F68 (sub_180575F68.c)
 */

__int64 __fastcall sub_180574C70(__int64 a1, __int64 a2, _DWORD *a3)
{
  _DWORD *v3; // rbx
  int v6; // edx
  __int64 v7; // rcx
  _OWORD *v8; // rax
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  _DWORD v17[130]; // [rsp+20h] [rbp-238h] BYREF
  int v18; // [rsp+228h] [rbp-30h]
  int v19; // [rsp+22Ch] [rbp-2Ch]

  v3 = a3;
  if ( a3 )
  {
    memset(a3, 0, 0x210uLL);
    v3[131] = -1;
  }
  v6 = sub_18005A8A0(a1, a2, v17);
  if ( v6 >= 0 )
  {
    if ( (v18 & 1) != 0 )
    {
      v19 = -1;
      v18 &= ~1u;
      v6 = sub_180575F68(a1, v17);
    }
    if ( v6 >= 0 && v3 )
    {
      v7 = 4LL;
      v8 = v17;
      do
      {
        v9 = v8[1];
        *(_OWORD *)v3 = *v8;
        v10 = v8[2];
        *((_OWORD *)v3 + 1) = v9;
        v11 = v8[3];
        *((_OWORD *)v3 + 2) = v10;
        v12 = v8[4];
        *((_OWORD *)v3 + 3) = v11;
        v13 = v8[5];
        *((_OWORD *)v3 + 4) = v12;
        v14 = v8[6];
        *((_OWORD *)v3 + 5) = v13;
        v15 = v8[7];
        v8 += 8;
        *((_OWORD *)v3 + 6) = v14;
        v3 += 32;
        *((_OWORD *)v3 - 1) = v15;
        --v7;
      }
      while ( v7 );
      *(_OWORD *)v3 = *v8;
    }
  }
  return (unsigned int)v6;
}
