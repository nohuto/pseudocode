/*
 * XREFs of sub_1803B88EC @ 0x1803B88EC
 * Callers:
 *     sub_1803B89A0 @ 0x1803B89A0 (sub_1803B89A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1805A5FFC @ 0x1805A5FFC (sub_1805A5FFC.c)
 */

void __fastcall sub_1803B88EC(__int64 *a1)
{
  *a1 = (__int64)&off_18067FF40;
  a1[24] = (__int64)off_1806800C0;
  a1[25] = (__int64)off_180680188;
  a1[26] = (__int64)off_1806801A8;
  a1[27] = (__int64)off_180680220;
  a1[28] = (__int64)off_180680238;
  a1[29] = (__int64)off_18067FF38;
  sub_1805A5FFC(a1, a1 + 46);
  sub_180008184(a1 + 42);
  sub_180008184(a1 + 38);
  sub_1800C57DC((__int64)(a1 + 35));
  DirectUI::Element::~Element((DirectUI::Element *)a1);
}
