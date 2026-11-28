/*
 * XREFs of sub_18023DF6C @ 0x18023DF6C
 * Callers:
 *     sub_180244850 @ 0x180244850 (sub_180244850.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_18024741C @ 0x18024741C (sub_18024741C.c)
 *     sub_180255E18 @ 0x180255E18 (sub_180255E18.c)
 *     sub_180258FB4 @ 0x180258FB4 (sub_180258FB4.c)
 */

void __fastcall sub_18023DF6C(_QWORD *a1)
{
  __int64 v2; // r8
  __int64 v3; // rdx
  unsigned int v4; // eax
  __int64 v5; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h]
  __int64 v7; // [rsp+40h] [rbp-18h]

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180658BE0);
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  sub_1800C57DC((__int64)&v5);
  v2 = a1[6];
  v3 = a1[5];
  v6 = -1LL;
  v7 = -1LL;
  if ( (int)sub_180255E18(*(_QWORD *)(*a1 + 456LL), v3, v2, &v5) >= 0 )
  {
    v4 = sub_180258FB4(*(_QWORD *)(*a1 + 448LL), a1[1], v5, 0LL);
    if ( (qword_18075F640 & 0x10000) != 0 )
      sub_18024741C(a1[6], &unk_1806596D0, v4, a1[1], a1[6]);
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180659EC0);
  sub_1800C57DC((__int64)&v5);
}
