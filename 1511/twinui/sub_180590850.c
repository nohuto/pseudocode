/*
 * XREFs of sub_180590850 @ 0x180590850
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801DE600 @ 0x1801DE600 (sub_1801DE600.c)
 */

HSTRING *__fastcall sub_180590850(HSTRING *a1, char a2)
{
  WindowsDeleteString(a1[5]);
  a1[5] = 0LL;
  WindowsDeleteString(a1[4]);
  a1[4] = 0LL;
  sub_1801DE600((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
