/*
 * XREFs of ?HandleToastActivated@CAutoplayDialog@@UEAAJXZ @ 0x1801DF640
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleToastActivated@CAutoPlayHandlerChooser@@UEAAJXZ @ 0x1801DC0F0 (-HandleToastActivated@CAutoPlayHandlerChooser@@UEAAJXZ.c)
 *     ??$AutoplayToastActionTaken@W4AutoPlayToastAction@AutoplayUITelemetry@@@AutoplayUITelemetry@@SAX$$QEAW4AutoPlayToastAction@0@@Z @ 0x1801DF014 (--$AutoplayToastActionTaken@W4AutoPlayToastAction@AutoplayUITelemetry@@@AutoplayUITelemetry@@SAX.c)
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z @ 0x1801DF5C0 (-HandleCancel@CAutoplayDialog@@MEAA_JGH@Z.c)
 *     ?OnOK@CAutoplayDialog@@MEAA_JG@Z @ 0x1801E0AB0 (-OnOK@CAutoplayDialog@@MEAA_JG@Z.c)
 *     ?SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z @ 0x1801E541C (-SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z.c)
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
    }
  }
  return (unsigned int)v1;
}
