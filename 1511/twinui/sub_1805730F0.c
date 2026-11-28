/*
 * XREFs of sub_1805730F0 @ 0x1805730F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005A8A0 @ 0x18005A8A0 (sub_18005A8A0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_18057595C @ 0x18057595C (sub_18057595C.c)
 *     sub_180575F68 @ 0x180575F68 (sub_180575F68.c)
 */

__int64 __fastcall sub_1805730F0(__int64 a1, __int64 a2, _DWORD *a3)
{
  _DWORD *v3; // rbx
  int v6; // edi
  __int64 v7; // rcx
  _OWORD *v8; // rax
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int64 v17; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v18; // [rsp+28h] [rbp-D8h]
  __int64 v19; // [rsp+30h] [rbp-D0h]
  __int64 v20; // [rsp+38h] [rbp-C8h]
  _DWORD v21[130]; // [rsp+40h] [rbp-C0h] BYREF
  int v22; // [rsp+248h] [rbp+148h]
  int v23; // [rsp+24Ch] [rbp+14Ch]

  v3 = a3;
  if ( a3 )
  {
    memset(a3, 0, 0x210uLL);
    v3[131] = -1;
  }
  v6 = sub_18005A8A0(a1, a2, v21);
  if ( v6 >= 0 )
  {
    if ( (v22 & 2) != 0 )
    {
      return (unsigned int)-2147418113;
    }
    else
    {
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      v20 = 0LL;
      v6 = sub_18057595C(a1, &v17, a2);
      if ( v6 >= 0 )
      {
        v22 |= 1u;
        if ( v18 )
          v23 = *(_DWORD *)(528 * v18 + v17 - 4) + 1;
        else
          v23 = 0;
        v6 = sub_180575F68(a1, v21);
      }
      sub_1801E312C((__int64)&v17);
      if ( v6 >= 0 && v3 )
      {
        v7 = 4LL;
        v8 = v21;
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
  }
  return (unsigned int)v6;
}
