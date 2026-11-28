/*
 * XREFs of ?_TryRouteCloseRequest@CApplicationManager@@AEAA_NAEBUHSHELL_DATA@1@PEAUIImmersiveApplication@@@Z @ 0x180293324
 * Callers:
 *     ?_HandleCloseRequested@CApplicationManager@@AEAAXAEBUHSHELL_DATA@1@PEAUIImmersiveApplication@@@Z @ 0x180292E04 (-_HandleCloseRequested@CApplicationManager@@AEAAXAEBUHSHELL_DATA@1@PEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

char __fastcall CApplicationManager::_TryRouteCloseRequest(
        CApplicationManager *this,
        HWND *a2,
        struct IImmersiveApplication *a3)
{
  HWND LastActivePopup; // rax
  HWND v6; // rcx
  char v7; // bl
  HWND v8; // rdi
  HMENU SystemMenu; // rbp
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-58h] BYREF

  LastActivePopup = GetLastActivePopup(a2[1]);
  v6 = a2[1];
  v7 = 0;
  v8 = LastActivePopup;
  if ( LastActivePopup != v6 && !IsWindowEnabled(v6) )
  {
    SystemMenu = GetSystemMenu(v8, 0);
    if ( SystemMenu )
    {
      mii.cbSize = 80;
      memset_0(&mii.fMask, 0, 0x4CuLL);
      if ( GetMenuItemInfoW(SystemMenu, 0xF060u, 0, &mii) )
      {
        if ( (mii.fState & 3) == 0 )
          goto LABEL_8;
      }
    }
  }
  if ( !a3 )
  {
    v8 = a2[1];
LABEL_8:
    v7 = 1;
    PostMessageW(v8, 0x112u, 0xF060uLL, 0LL);
  }
  return v7;
}
