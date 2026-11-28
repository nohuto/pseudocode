/*
 * XREFs of sub_18030C0A4 @ 0x18030C0A4
 * Callers:
 *     sub_18030DC90 @ 0x18030DC90 (sub_18030DC90.c)
 *     sub_18034EEBC @ 0x18034EEBC (sub_18034EEBC.c)
 * Callees:
 *     <none>
 */

LPVOID *__fastcall sub_18030C0A4(LPVOID *a1)
{
  CoTaskMemFree(a1[1]);
  operator delete(a1);
  return a1;
}
