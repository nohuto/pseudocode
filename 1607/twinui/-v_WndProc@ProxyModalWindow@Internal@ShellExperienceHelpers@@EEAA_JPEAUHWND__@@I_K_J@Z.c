/*
 * XREFs of ?v_WndProc@ProxyModalWindow@Internal@ShellExperienceHelpers@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804181F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEAAKXZ @ 0x1804106F0 (-InternalRelease@-$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEA.c)
 */

LRESULT __fastcall ShellExperienceHelpers::Internal::ProxyModalWindow::v_WndProc(
        ShellExperienceHelpers::Internal::ProxyModalWindow *this,
        HWND a2,
        UINT a3,
        WPARAM a4,
        LPARAM a5)
{
  HWND LastActivePopup; // rax

  if ( a3 == 6 )
  {
    if ( a4 )
      PostMessageW(a2, *((_DWORD *)this + 18), 0LL, 0LL);
  }
  else if ( a3 == *((_DWORD *)this + 18) )
  {
    if ( GetForegroundWindow() == a2 )
    {
      LastActivePopup = GetLastActivePopup(*((HWND *)this + 7));
      SetForegroundWindow(LastActivePopup);
    }
  }
  else if ( a3 == *((_DWORD *)this + 19) )
  {
    DestroyWindow(a2);
    Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalRelease((__int64 *)this + 8);
  }
  return DefWindowProcW(a2, a3, a4, a5);
}
