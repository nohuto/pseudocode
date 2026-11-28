/*
 * XREFs of ?DoGenericAsyncWork@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801E7480
 * Callers:
 *     <none>
 * Callees:
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x180088308 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_InclusiveRetailDemoOobe@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801E784C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_InclusiveRetailDemoOobe@@@wil@@CAX_N.c)
 *     ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x18027C090 (-ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z.c)
 */

void __fastcall SystemSettings::DataModel::RetailDemoSecretTapActionSetting::DoGenericAsyncWork(
        SystemSettings::DataModel **this)
{
  const unsigned __int16 *v2; // r8
  __int64 v3; // rcx
  DWORD v4; // [rsp+50h] [rbp+8h] BYREF
  int v5; // [rsp+58h] [rbp+10h] BYREF

  v4 = 4;
  RegGetValueW(
    HKEY_LOCAL_MACHINE,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\RetailDemo\\OobeWrite",
    L"Enabled",
    0x20010010u,
    0LL,
    &v5,
    &v4);
  if ( v5 )
  {
    wil::Feature<__WilFeatureTraits_Feature_InclusiveRetailDemoOobe>::ReportUsageToService();
    ActivateApplicationForLaunch(v3, L"ms-cxh://RDXRACSKUINCLUSIVE");
  }
  else
  {
    SystemSettings::DataModel::ExecuteAdminFlowWait(this[28], (__int64)&stru_1803715A0, v2);
  }
  this[28] = 0LL;
}
