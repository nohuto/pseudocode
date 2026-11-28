/*
 * XREFs of ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z @ 0x1801DF5C0
 * Callers:
 *     ?HandleToastActivated@CAutoplayDialog@@UEAAJXZ @ 0x1801DF640 (-HandleToastActivated@CAutoplayDialog@@UEAAJXZ.c)
 *     ?HandleToastDismissed@CAutoplayDialog@@UEAAJ_N@Z @ 0x1801DF6D0 (-HandleToastDismissed@CAutoplayDialog@@UEAAJ_N@Z.c)
 *     ?OnCancel@CAutoplayDialog@@MEAA_JG@Z @ 0x1801E0450 (-OnCancel@CAutoplayDialog@@MEAA_JG@Z.c)
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x1801E0460 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 *     ?OnTimeout@CAutoplayDialog@@MEAAJH@Z @ 0x1801E0B00 (-OnTimeout@CAutoplayDialog@@MEAAJH@Z.c)
 *     ?WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z @ 0x1801E2010 (-WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z.c)
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z @ 0x1801E2C50 (-_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z.c)
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ @ 0x1801E4890 (-_TryShowUI@CAutoplayDialog@@EEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?HideFlyout@CAutoPlayHandlerChooser@@QEAAXXZ @ 0x1801DC184 (-HideFlyout@CAutoPlayHandlerChooser@@QEAAXXZ.c)
 *     ?QuitMessageLoop@CAutoPlayHandlerChooser@@IEAAXXZ @ 0x1801DC9C4 (-QuitMessageLoop@CAutoPlayHandlerChooser@@IEAAXXZ.c)
 *     ?_ReportSqm@CAutoplayDialog@@AEAAXPEAUIAutoplayHandler@@@Z @ 0x1801E412C (-_ReportSqm@CAutoplayDialog@@AEAAXPEAUIAutoplayHandler@@@Z.c)
 */

_BOOL8 __fastcall CAutoplayDialog::HandleCancel(
        CAutoplayDialog *this,
        unsigned __int16 wNotif,
        int fResponseToIDCANCEL)
{
  wchar_t *pszInvokeHandler; // rcx

  this->_fCleanedUp = 1;
  CAutoPlayHandlerChooser::HideFlyout(this);
  CAutoPlayHandlerChooser::QuitMessageLoop(this);
  pszInvokeHandler = this->_pszInvokeHandler;
  this->_fActionInvoked = 1;
  CoTaskMemFree(pszInvokeHandler);
  this->_pszInvokeHandler = 0LL;
  if ( !this->_pszDeviceIDAlt )
    this->_pDeviceHandler->SaveKnownDeviceInfo(this->_pDeviceHandler);
  CAutoplayDialog::_ReportSqm(this, 0LL);
  return CAutoPlayHandlerChooser::OnCancel(this, wNotif);
}
