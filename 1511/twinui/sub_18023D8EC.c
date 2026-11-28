/*
 * XREFs of sub_18023D8EC @ 0x18023D8EC
 * Callers:
 *     sub_1802447A0 @ 0x1802447A0 (sub_1802447A0.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_18025550C @ 0x18025550C (sub_18025550C.c)
 *     sub_180258FB4 @ 0x180258FB4 (sub_180258FB4.c)
 */

void __fastcall sub_18023D8EC(_QWORD *a1)
{
  __int64 v2; // r9
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h]
  __int64 v7; // [rsp+40h] [rbp-18h]

  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  sub_1800C57DC((__int64)&v5);
  v2 = a1[7];
  v3 = a1[6];
  v4 = a1[5];
  v6 = -1LL;
  v7 = -1LL;
  if ( (int)sub_18025550C(*(_QWORD *)(*a1 + 456LL), v4, v3, v2, (__int64)&v5) >= 0 )
    sub_180258FB4(*(_QWORD *)(*a1 + 448LL), a1[1], v5, 0LL);
  sub_1800C57DC((__int64)&v5);
}
