/*
 * XREFs of sub_18049D7D0 @ 0x18049D7D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18049D7D0(__int64 a1, unsigned int a2)
{
  HWND WindowW; // rax

  if ( a2 )
  {
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    if ( WindowW )
      PostMessageW(WindowW, 0x574u, 0LL, a2);
  }
  return 0LL;
}
