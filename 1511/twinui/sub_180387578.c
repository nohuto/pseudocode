/*
 * XREFs of sub_180387578 @ 0x180387578
 * Callers:
 *     sub_180386EDC @ 0x180386EDC (sub_180386EDC.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_180227284 @ 0x180227284 (sub_180227284.c)
 *     sub_18038483C @ 0x18038483C (sub_18038483C.c)
 */

bool __fastcall sub_180387578(__int64 *a1, __int64 *a2, __int128 *a3)
{
  __int128 v3; // xmm0
  int v4; // eax
  bool v5; // di
  __int64 v9; // r8
  __int128 v10; // xmm0
  __int64 v11; // r8
  __int128 v13; // [rsp+20h] [rbp-50h] BYREF
  int v14; // [rsp+30h] [rbp-40h]
  const WCHAR *v15; // [rsp+40h] [rbp-30h] BYREF
  __int64 v16; // [rsp+48h] [rbp-28h]
  __int64 v17; // [rsp+50h] [rbp-20h]
  const WCHAR *v18; // [rsp+58h] [rbp-18h] BYREF
  __int64 v19; // [rsp+60h] [rbp-10h]
  __int64 v20; // [rsp+68h] [rbp-8h]

  v3 = *a3;
  v4 = *((_DWORD *)a3 + 4);
  v5 = 0;
  v18 = 0LL;
  v13 = v3;
  v19 = 0LL;
  v20 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v14 = v4;
  sub_1800C57DC((__int64)&v18);
  v19 = -1LL;
  v20 = -1LL;
  if ( sub_18038483C(a1, (__int64)&v13, v9, (LPWSTR *)&v18) >= 0 )
  {
    v10 = *a3;
    v14 = *((_DWORD *)a3 + 4);
    v13 = v10;
    sub_1800C57DC((__int64)&v15);
    v16 = -1LL;
    v17 = -1LL;
    if ( sub_18038483C(a2, (__int64)&v13, v11, (LPWSTR *)&v15) >= 0 )
      v5 = sub_180227284(&v18, &v15) == 2;
  }
  sub_1800C57DC((__int64)&v15);
  sub_1800C57DC((__int64)&v18);
  return v5;
}
