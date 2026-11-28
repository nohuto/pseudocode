/*
 * XREFs of sub_18059FF80 @ 0x18059FF80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18059FA18 @ 0x18059FA18 (sub_18059FA18.c)
 */

LRESULT __fastcall sub_18059FF80(__int64 a1, HWND a2, UINT a3, WPARAM a4, LPARAM a5)
{
  HWND LastActivePopup; // rax

  switch ( a3 )
  {
    case 6u:
      if ( a4 )
        PostMessageW(a2, 0x400u, 0LL, 0LL);
      break;
    case 0x400u:
      if ( GetForegroundWindow() == a2 )
      {
        LastActivePopup = GetLastActivePopup(*(HWND *)(a1 + 56));
        SetForegroundWindow(LastActivePopup);
      }
      break;
    case 0x401u:
      DestroyWindow(a2);
      sub_18059FA18((__int64 *)(a1 + 64));
      break;
  }
  return DefWindowProcW(a2, a3, a4, a5);
}
