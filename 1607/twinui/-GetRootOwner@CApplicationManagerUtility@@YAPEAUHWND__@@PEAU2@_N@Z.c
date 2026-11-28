/*
 * XREFs of ?GetRootOwner@CApplicationManagerUtility@@YAPEAUHWND__@@PEAU2@_N@Z @ 0x180037394
 * Callers:
 *     ?_HideApplication@CImmersiveApp@@AEAA?AW4HIDE_WINDOW_RESULT@1@W4PROCESS_HIDE_OPTION_HOW@1@@Z @ 0x18000E6B8 (-_HideApplication@CImmersiveApp@@AEAA-AW4HIDE_WINDOW_RESULT@1@W4PROCESS_HIDE_OPTION_HOW@1@@Z.c)
 *     ?_AnalyzeShellNotification@CApplicationManager@@AEAA_NPEAUHSHELL_DATA@1@@Z @ 0x18007A150 (-_AnalyzeShellNotification@CApplicationManager@@AEAA_NPEAUHSHELL_DATA@1@@Z.c)
 * Callees:
 *     ?IsGhostWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z @ 0x180037440 (-IsGhostWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z.c)
 *     ?IsTrayWindowStyleCheck@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z @ 0x180187A8C (-IsTrayWindowStyleCheck@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z.c)
 *     ?IsOwnedWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z @ 0x180187AD4 (-IsOwnedWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CApplicationManagerUtility::GetRootOwner(HWND hWnd, HWND a2)
{
  CApplicationManagerUtility *v3; // rdi
  HWND Window; // rbx
  HWND v5; // rdx

  IsWindowVisible(hWnd);
  v3 = 0LL;
  Window = GetWindow(hWnd, 4u);
  if ( Window )
  {
    do
    {
      if ( IsWindowVisible(Window) )
        v3 = (CApplicationManagerUtility *)Window;
      Window = GetWindow(Window, 4u);
    }
    while ( Window );
    if ( v3 )
    {
      if ( (GetWindowLongPtrW((HWND)v3, -20) & 0x40000) == 0
        && (!CApplicationManagerUtility::IsTrayWindowStyleCheck((HWND)v3, v5)
         || CApplicationManagerUtility::IsOwnedWindow(v3, v5)) )
      {
        v3 = 0LL;
      }
      if ( v3 && CApplicationManagerUtility::IsGhostWindow((HWND)v3, v5) )
        return HungWindowFromGhostWindow(v3);
    }
  }
  return (__int64)v3;
}
