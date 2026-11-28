/*
 * XREFs of ?SetValue@CDefenderCloudProtection@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180232190
 * Callers:
 *     <none>
 * Callees:
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x180092854 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ?CloudProtectionOFF@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ @ 0x180230668 (-CloudProtectionOFF@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ.c)
 *     ?CloudProtectionON@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ @ 0x1802306D8 (-CloudProtectionON@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDefenderCloudProtection::SetValue(
        SystemSettings::DataModel::CDefenderCloudProtection *this,
        char a2,
        const unsigned __int16 *a3)
{
  int v3; // ebx
  const WCHAR *v5; // rdx

  v3 = 0;
  if ( *((_DWORD *)this + 50) )
  {
    v5 = (const WCHAR *)L"Defender SpynetReporting 1";
    if ( !a2 )
      v5 = (const WCHAR *)&stru_1803BDC40;
    v3 = SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, v5, a3);
    if ( v3 >= 0 )
    {
      if ( a2 )
        SystemSettings::DataModel::DefenderPCSettingsTelemetry::CloudProtectionON();
      else
        SystemSettings::DataModel::DefenderPCSettingsTelemetry::CloudProtectionOFF();
    }
  }
  return (unsigned int)v3;
}
