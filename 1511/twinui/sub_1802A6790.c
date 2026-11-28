/*
 * XREFs of sub_1802A6790 @ 0x1802A6790
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011E120 @ 0x18011E120 (sub_18011E120.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_1802A7744 @ 0x1802A7744 (sub_1802A7744.c)
 */

__int64 __fastcall sub_1802A6790(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // eax
  __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+30h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v5 = sub_18011E120(a1 + 272, *(_QWORD *)(a1 + 48), 536870954, a4, v7, v8, v9, a1 + 336);
  if ( v5 < 0 )
    sub_180145174((int)retaddr, 734, (int)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp", v5);
  sub_1802A7744(a1 - 40, 0LL);
  return 0LL;
}
