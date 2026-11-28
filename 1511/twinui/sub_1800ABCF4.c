/*
 * XREFs of sub_1800ABCF4 @ 0x1800ABCF4
 * Callers:
 *     sub_18000E42C @ 0x18000E42C (sub_18000E42C.c)
 *     sub_1800AC430 @ 0x1800AC430 (sub_1800AC430.c)
 * Callees:
 *     sub_180145AFC @ 0x180145AFC (sub_180145AFC.c)
 */

__int64 __fastcall sub_1800ABCF4(__int64 a1)
{
  HWND v2; // rcx

  v2 = *(HWND *)(a1 + 640);
  if ( v2 )
    DestroyWindow(v2);
  sub_180145AFC(a1 + 632);
  return 0LL;
}
