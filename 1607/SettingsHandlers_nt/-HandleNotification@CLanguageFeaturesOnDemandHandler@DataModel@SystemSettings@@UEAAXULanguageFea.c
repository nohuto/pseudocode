/*
 * XREFs of ?HandleNotification@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAAXULanguageFeaturesOnDemandNotificationData@@@Z @ 0x18016D7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ResultFromException@V_lambda_e3e454e64f547866a930155845711392_@@@wil@@YAJ$$QEAV_lambda_e3e454e64f547866a930155845711392_@@@Z @ 0x18016CDFC (--$ResultFromException@V_lambda_e3e454e64f547866a930155845711392_@@@wil@@YAJ$$QEAV_lambda_e3e454.c)
 */

wchar_t **__fastcall SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::HandleNotification(RTL_SRWLOCK *a1)
{
  int v2; // eax
  const WCHAR **v3; // rbx
  wchar_t **result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = a1;
  v2 = wil::ResultFromException<_lambda_e3e454e64f547866a930155845711392_>((SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler **)&v6);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xE2,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagefeaturesondemandinstallhandler.cpp",
      (const char *)(unsigned int)v2);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(a1 + 4, (const WCHAR *)L"IsApplicable");
  v3 = (const WCHAR **)&off_1804435E0;
  do
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(a1 + 4, *v3);
    result = off_1804436B0;
    v3 += 2;
  }
  while ( v3 != (const WCHAR **)off_1804436B0 );
  return result;
}
