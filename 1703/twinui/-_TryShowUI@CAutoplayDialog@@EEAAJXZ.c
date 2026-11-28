/*
 * XREFs of ?_TryShowUI@CAutoplayDialog@@EEAAJXZ @ 0x1801E4890
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x1801E0460 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 *     ?OnTimeout@CAutoplayDialog@@MEAAJH@Z @ 0x1801E0B00 (-OnTimeout@CAutoplayDialog@@MEAAJH@Z.c)
 *     ?_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z @ 0x1801E21C4 (-_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z.c)
 *     ?_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z @ 0x1801E28F8 (-_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z.c)
 *     ?_ShowDialog@CAutoplayDialog@@AEAAJXZ @ 0x1801E4640 (-_ShowDialog@CAutoplayDialog@@AEAAJXZ.c)
 * Callees:
 *     ?ShowChooser@CAutoPlayHandlerChooser@@QEAAXH@Z @ 0x1801DCF4C (-ShowChooser@CAutoPlayHandlerChooser@@QEAAXH@Z.c)
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z @ 0x1801DF5C0 (-HandleCancel@CAutoplayDialog@@MEAA_JGH@Z.c)
 *     ?_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ @ 0x1801E362C (-_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ.c)
 *     ?TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z @ 0x1801E5584 (-TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z.c)
 */

__int64 __fastcall CAutoplayDialog::_TryShowUI(CAutoplayDialog *this)
{
  wchar_t *pszDeviceIDAlt; // rdx
  bool v3; // r9
  __int64 v4; // rdx
  int v5; // edi
  bool fCanShow; // [rsp+40h] [rbp+8h] BYREF

  pszDeviceIDAlt = this->_pszDeviceIDAlt;
  fCanShow = 0;
  if ( pszDeviceIDAlt )
  {
    v3 = 1;
  }
  else
  {
    pszDeviceIDAlt = this->_pszDeviceID;
    v3 = 0;
  }
  v5 = CAutoplayUIManager::TryAddUIData((CAutoplayUIManager *)this, pszDeviceIDAlt, this, v3, &fCanShow);
  if ( v5 >= 0 && fCanShow )
  {
    this->_fSaveDefault = (this->_fOptions & 8) == 0;
    CAutoPlayHandlerChooser::ShowChooser(this, v4);
    CAutoplayDialog::_ReportArrivalToResponseTime(this);
    this->_fPostponeDefault = (this->_fOptions & 2) == 0;
  }
  else if ( v5 != -2147024713 )
  {
    CAutoplayDialog::HandleCancel(this, 0, 0);
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
