/*
 * XREFs of ?HandleNotification@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAAXULanguageFeaturesOnDemandNotificationData@@@Z @ 0x18013DA20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CE20 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     wil::ResultFromException__lambda_e3e454e64f547866a930155845711392___ @ 0x18013D1E8 (wil--ResultFromException__lambda_e3e454e64f547866a930155845711392___.c)
 */

void *__fastcall SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::HandleNotification(__int64 a1)
{
  int v2; // eax
  const WCHAR **v3; // rbx
  void *result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = (SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler *)a1;
  v2 = wil::ResultFromException__lambda_e3e454e64f547866a930155845711392___(&v6);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      226LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagefeaturesondemandinstallhandler.cpp",
      (const char *)(unsigned int)v2);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 + 32),
    (const WCHAR *)L"IsApplicable");
  v3 = (const WCHAR **)&off_1803AC5F0;
  do
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged((SystemSettings::DataModel::CSettingBase *)(a1 + 32), *v3);
    result = &unk_1803AC6C0;
    v3 += 2;
  }
  while ( v3 != (const WCHAR **)&unk_1803AC6C0 );
  return result;
}
