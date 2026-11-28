/*
 * XREFs of sub_180598C50 @ 0x180598C50
 * Callers:
 *     sub_180599870 @ 0x180599870 (sub_180599870.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180598C50(HWND a1)
{
  if ( a1 )
    DestroyWindow(a1);
  PostQuitMessage(0);
}
