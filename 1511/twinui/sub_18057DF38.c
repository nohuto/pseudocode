/*
 * XREFs of sub_18057DF38 @ 0x18057DF38
 * Callers:
 *     sub_18057E0A0 @ 0x18057E0A0 (sub_18057E0A0.c)
 * Callees:
 *     sub_180203D94 @ 0x180203D94 (sub_180203D94.c)
 */

void __fastcall sub_18057DF38(__int64 *a1)
{
  _QWORD **v2; // rcx

  *a1 = (__int64)&off_1806A0840;
  v2 = (_QWORD **)a1[26];
  if ( v2 )
    sub_180203D94(v2);
  sub_180353C2C(a1);
}
