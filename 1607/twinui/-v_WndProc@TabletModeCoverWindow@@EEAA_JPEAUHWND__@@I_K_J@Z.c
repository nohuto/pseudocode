/*
 * XREFs of ?v_WndProc@TabletModeCoverWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800672A0
 * Callers:
 *     ?s_WndProcBase@?$CWRLImpWndProc@VTabletModeCoverWindow@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x180066B50 (-s_WndProcBase@-$CWRLImpWndProc@VTabletModeCoverWindow@@@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?CoverWindowAcc_CreateInstance@@YAJPEAUHWND__@@PEBGPEAUIRawElementProviderFragment@@AEBU_GUID@@PEAPEAX@Z @ 0x180035E98 (-CoverWindowAcc_CreateInstance@@YAJPEAUHWND__@@PEBGPEAUIRawElementProviderFragment@@AEBU_GUID@@P.c)
 *     ?InitializeInstance@TabletModeCoverWindow@@AEAAJXZ @ 0x180066F28 (-InitializeInstance@TabletModeCoverWindow@@AEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x180197B7C (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?OnPointerUp@TabletModeCoverWindow@@AEAAXXZ @ 0x1805366C8 (-OnPointerUp@TabletModeCoverWindow@@AEAAXXZ.c)
 *     ?ScaleFactorChanged@TabletModeCoverWindow@@AEAAXXZ @ 0x18053679C (-ScaleFactorChanged@TabletModeCoverWindow@@AEAAXXZ.c)
 */

LRESULT __fastcall TabletModeCoverWindow::v_WndProc(HWND *this, HWND a2, UINT a3, WPARAM a4, LPARAM lParam)
{
  __int64 v5; // rdi
  IRawElementProviderSimple **v12; // rsi
  const struct _GUID *v13; // r9
  int Instance; // eax
  int v15; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = 0LL;
  if ( a3 != 16 )
  {
    if ( a3 == 33 )
      return 3LL;
    if ( a3 == 61 )
    {
      if ( lParam == -25 )
      {
        v12 = (IRawElementProviderSimple **)(this + 11);
        if ( this[11] )
          return UiaReturnRawElementProvider(this[1], a4, -25LL, *v12);
        Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease(this + 11);
        Instance = CoverWindowAcc_CreateInstance(this[1], L"TabletModeCoverWindow", 0LL, v13, (void **)v12);
        if ( Instance < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xCE,
            (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
            (const char *)(unsigned int)Instance,
            v15);
        if ( *v12 )
          return UiaReturnRawElementProvider(this[1], a4, -25LL, *v12);
      }
      return DefWindowProcW(a2, a3, a4, lParam);
    }
    if ( a3 != 513 )
    {
      if ( a3 == 514 )
        goto LABEL_24;
      if ( a3 != 582 )
      {
        if ( a3 != 583 )
        {
          if ( a3 == 1025 )
          {
            TabletModeCoverWindow::InitializeInstance((TabletModeCoverWindow *)(this - 10));
            return v5;
          }
          if ( a3 == 32769 && (a4 & 1) != 0 )
            TabletModeCoverWindow::ScaleFactorChanged((TabletModeCoverWindow *)(this - 10));
          return DefWindowProcW(a2, a3, a4, lParam);
        }
LABEL_24:
        TabletModeCoverWindow::OnPointerUp((TabletModeCoverWindow *)(this - 10));
        return v5;
      }
    }
    *((_BYTE *)this + 124) = 1;
  }
  return v5;
}
