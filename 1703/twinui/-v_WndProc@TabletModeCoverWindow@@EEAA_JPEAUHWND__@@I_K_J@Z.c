/*
 * XREFs of ?v_WndProc@TabletModeCoverWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18007BC50
 * Callers:
 *     ?s_WndProcBase@?$CWRLImpWndProc@VTabletModeCoverWindow@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x18007BAE0 (-s_WndProcBase@-$CWRLImpWndProc@VTabletModeCoverWindow@@@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeInstance@TabletModeCoverWindow@@AEAAJXZ @ 0x18007BE30 (-InitializeInstance@TabletModeCoverWindow@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x1800FBD18 (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?OnPointerUp@TabletModeCoverWindow@@AEAAXXZ @ 0x18046E610 (-OnPointerUp@TabletModeCoverWindow@@AEAAXXZ.c)
 *     ?ScaleFactorChanged@TabletModeCoverWindow@@AEAAXXZ @ 0x18046E6DC (-ScaleFactorChanged@TabletModeCoverWindow@@AEAAXXZ.c)
 *     ?CoverWindowAcc_CreateInstance@@YAJPEAUHWND__@@PEBGPEAUIRawElementProviderFragment@@AEBU_GUID@@PEAPEAX@Z @ 0x1804728A8 (-CoverWindowAcc_CreateInstance@@YAJPEAUHWND__@@PEBGPEAUIRawElementProviderFragment@@AEBU_GUID@@P.c)
 */

LRESULT __fastcall TabletModeCoverWindow::v_WndProc(
        TabletModeCoverWindow *this,
        HWND window,
        UINT message,
        WPARAM wparam,
        LPARAM lparam)
{
  __int64 v5; // rdi
  HWND__ **hwnd; // rsi
  const _GUID *v13; // r9
  HRESULT Instance; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]

  v5 = 0LL;
  if ( message != 16 )
  {
    if ( message == 33 )
      return 3LL;
    if ( message == 61 )
    {
      if ( lparam == -25 )
      {
        hwnd = &this->_hwnd;
        if ( this->_hwnd )
          return UiaReturnRawElementProvider((HWND)this->_lock.Value, wparam, -25LL, (IRawElementProviderSimple *)*hwnd);
        Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease((Microsoft::WRL::ComPtr<IRawElementProviderSimple> *)&this->_hwnd);
        Instance = CoverWindowAcc_CreateInstance(
                     (HWND__ *)this->_lock.Value,
                     L"TabletModeCoverWindow",
                     0LL,
                     v13,
                     (void **)hwnd);
        if ( Instance < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0xCEu,
            "shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
            Instance);
        if ( *hwnd )
          return UiaReturnRawElementProvider((HWND)this->_lock.Value, wparam, -25LL, (IRawElementProviderSimple *)*hwnd);
      }
      return DefWindowProcW(window, message, wparam, lparam);
    }
    if ( message != 513 )
    {
      if ( message == 514 )
        goto LABEL_16;
      if ( message != 582 )
      {
        if ( message != 583 )
        {
          if ( message == 1025 )
          {
            TabletModeCoverWindow::InitializeInstance((TabletModeCoverWindow *)((char *)this - 80));
            return v5;
          }
          if ( message == 32769 && (wparam & 1) != 0 )
            TabletModeCoverWindow::ScaleFactorChanged((TabletModeCoverWindow *)((char *)this - 80));
          return DefWindowProcW(window, message, wparam, lparam);
        }
LABEL_16:
        TabletModeCoverWindow::OnPointerUp((TabletModeCoverWindow *)((char *)this - 80));
        return v5;
      }
    }
    BYTE4(this->m_monitor.ptr_) = 1;
  }
  return v5;
}
