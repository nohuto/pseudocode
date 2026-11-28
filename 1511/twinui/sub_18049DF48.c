/*
 * XREFs of sub_18049DF48 @ 0x18049DF48
 * Callers:
 *     sub_18049E120 @ 0x18049E120 (sub_18049E120.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 */

__int64 __fastcall sub_18049DF48(__int64 *a1)
{
  *a1 = (__int64)&off_180695CD0;
  a1[1] = (__int64)off_180695C40;
  a1[2] = (__int64)off_180695C00;
  a1[3] = (__int64)off_180695C88;
  a1[4] = (__int64)off_180695C60;
  a1[5] = (__int64)off_180695D40;
  a1[6] = (__int64)off_180695D08;
  sub_180008184(a1 + 19);
  sub_1800CE624(a1 + 18);
  sub_1800C57DC((__int64)(a1 + 15));
  sub_1800C57DC((__int64)(a1 + 12));
  sub_180008184(a1 + 9);
  return sub_18049DF28((__int64)a1);
}
