/*
 * XREFs of sub_1802506A0 @ 0x1802506A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1801DE75C @ 0x1801DE75C (sub_1801DE75C.c)
 */

__int64 *__fastcall sub_1802506A0(__int64 *a1, char a2)
{
  *a1 = (__int64)off_180664A40;
  sub_180008184(a1 + 18);
  sub_1800C57DC((__int64)(a1 + 14));
  sub_1800C57DC((__int64)(a1 + 10));
  sub_1800C57DC((__int64)(a1 + 7));
  sub_1800C57DC((__int64)(a1 + 4));
  sub_1801DE75C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
