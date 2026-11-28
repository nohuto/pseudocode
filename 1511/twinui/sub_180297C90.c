/*
 * XREFs of sub_180297C90 @ 0x180297C90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802AA33C @ 0x1802AA33C (sub_1802AA33C.c)
 */

HSTRING *__fastcall sub_180297C90(HSTRING *a1, char a2)
{
  WindowsDeleteString(a1[7]);
  a1[7] = 0LL;
  sub_1802AA33C(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
