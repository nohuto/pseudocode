/*
 * XREFs of sub_1804AB408 @ 0x1804AB408
 * Callers:
 *     sub_18012C750 @ 0x18012C750 (sub_18012C750.c)
 *     sub_1804AB130 @ 0x1804AB130 (sub_1804AB130.c)
 * Callees:
 *     <none>
 */

HWND *__fastcall sub_1804AB408(HWND *a1)
{
  HWND v2; // rcx

  v2 = *a1;
  if ( v2 )
    DestroyWindow(v2);
  operator delete(a1);
  return a1;
}
