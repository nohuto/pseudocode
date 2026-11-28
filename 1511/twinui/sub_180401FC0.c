/*
 * XREFs of sub_180401FC0 @ 0x180401FC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LRESULT __fastcall sub_180401FC0(HWND a1, UINT a2, WPARAM a3, LPARAM a4)
{
  if ( a2 == 2 )
    PostQuitMessage(0);
  return DefWindowProcW(a1, a2, a3, a4);
}
