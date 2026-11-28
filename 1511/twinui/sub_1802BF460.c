/*
 * XREFs of sub_1802BF460 @ 0x1802BF460
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802AA33C @ 0x1802AA33C (sub_1802AA33C.c)
 */

HSTRING *__fastcall sub_1802BF460(HSTRING *a1, char a2)
{
  WindowsDeleteString(a1[10]);
  a1[10] = 0LL;
  WindowsDeleteString(a1[9]);
  a1[9] = 0LL;
  WindowsDeleteString(a1[8]);
  a1[8] = 0LL;
  sub_1802AA33C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
