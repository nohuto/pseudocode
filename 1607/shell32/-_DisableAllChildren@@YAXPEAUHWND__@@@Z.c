/*
 * XREFs of ?_DisableAllChildren@@YAXPEAUHWND__@@@Z @ 0x18048D1A0
 * Callers:
 *     ?_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z @ 0x18048DE38 (-_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _DisableAllChildren(HWND a1)
{
  UINT i; // edx
  HWND Window; // rax
  HWND v3; // rbx

  for ( i = 5; ; i = 2 )
  {
    Window = GetWindow(a1, i);
    v3 = Window;
    if ( !Window )
      break;
    if ( (SendMessageW(Window, 0x87u, 0LL, 0LL) & 0x100) == 0 )
      EnableWindow(v3, 0);
    a1 = v3;
  }
}
