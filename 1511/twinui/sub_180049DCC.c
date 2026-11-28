/*
 * XREFs of sub_180049DCC @ 0x180049DCC
 * Callers:
 *     sub_18000A910 @ 0x18000A910 (sub_18000A910.c)
 *     sub_18000ABD0 @ 0x18000ABD0 (sub_18000ABD0.c)
 *     sub_18000B090 @ 0x18000B090 (sub_18000B090.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_180049DCC(UINT a1, WPARAM a2, LPARAM a3)
{
  HWND WindowW; // rax

  WindowW = hWnd;
  if ( !hWnd )
  {
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    hWnd = WindowW;
  }
  return PostMessageW(WindowW, a1, a2, a3);
}
