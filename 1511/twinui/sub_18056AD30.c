/*
 * XREFs of sub_18056AD30 @ 0x18056AD30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_180353C2C @ 0x180353C2C (sub_180353C2C.c)
 */

__int64 *__fastcall sub_18056AD30(__int64 *a1, char a2)
{
  sub_1801F49F0(a1 + 38);
  sub_1800CE624(a1 + 35);
  sub_180008184(a1 + 34);
  sub_180008184(a1 + 33);
  sub_1800C57DC((__int64)(a1 + 29));
  sub_180353C2C(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
