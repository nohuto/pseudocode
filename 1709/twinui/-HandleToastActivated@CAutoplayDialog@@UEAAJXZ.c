/*
 * XREFs of ?HandleToastActivated@CAutoplayDialog@@UEAAJXZ @ 0x1801BE550
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleToastActivated@CAutoPlayHandlerChooser@@UEAAJXZ @ 0x1801BAA70 (-HandleToastActivated@CAutoPlayHandlerChooser@@UEAAJXZ.c)
 *     ??$AutoplayToastActionTaken@W4AutoPlayToastAction@AutoplayUITelemetry@@@AutoplayUITelemetry@@SAX$$QEAW4AutoPlayToastAction@0@@Z @ 0x1801BDE20 (--$AutoplayToastActionTaken@W4AutoPlayToastAction@AutoplayUITelemetry@@@AutoplayUITelemetry@@SAX.c)
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z @ 0x1801BE4D0 (-HandleCancel@CAutoplayDialog@@MEAA_JGH@Z.c)
 *     ?OnOK@CAutoplayDialog@@MEAA_JG@Z @ 0x1801BFD50 (-OnOK@CAutoplayDialog@@MEAA_JG@Z.c)
 *     ?_ReportHandlerTypeCounts@CAutoplayDialog@@AEAAXH@Z @ 0x1801C3BE0 (-_ReportHandlerTypeCounts@CAutoplayDialog@@AEAAXH@Z.c)
 *     ?SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z @ 0x1801C4FFC (-SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CAutoplayDialog::HandleToastActivated(CAutoplayDialog *this)
{
  int v1; // edi
  wchar_t *pszDeviceIDAlt; // rdx
  AutoplayUITelemetry::AutoPlayToastAction ToastAction; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  this->_fToastActivated = 1;
  this->_fPostponeDefault = 0;
  if ( this->_fDefaultPostponed )
  {
    CAutoplayDialog::OnOK(this, 0);
  }
  else
  {
    pszDeviceIDAlt = this->_pszDeviceIDAlt;
    if ( !pszDeviceIDAlt )
      pszDeviceIDAlt = this->_pszDeviceID;
    v1 = CAutoplayUIManager::SetExclusive((CAutoplayUIManager *)this, pszDeviceIDAlt);
    if ( v1 < 0 )
    {
      CAutoplayDialog::HandleCancel(this, 0, 0);
    }
    else
    {
      this->_fAutoInvoke = 0;
      ToastAction = ToastClicked;
      AutoplayUITelemetry::AutoplayToastActionTaken<enum AutoplayUITelemetry::AutoPlayToastAction>((wil::details::static_lazy<AutoplayUILogging> *)&ToastAction);
      CAutoPlayHandlerChooser::HandleToastActivated(this);
      CAutoplayDialog::_ReportHandlerTypeCounts(this, 1);
    }
  }
  return (unsigned int)v1;
}
