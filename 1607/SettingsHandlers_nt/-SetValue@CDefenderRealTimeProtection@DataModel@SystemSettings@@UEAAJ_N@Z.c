/*
 * XREFs of ?SetValue@CDefenderRealTimeProtection@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180232250
 * Callers:
 *     <none>
 * Callees:
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x180092854 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ?RealTimeProtectionOFF@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ @ 0x180231FD0 (-RealTimeProtectionOFF@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ.c)
 *     ?RealTimeProtectionON@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ @ 0x180232040 (-RealTimeProtectionON@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDefenderRealTimeProtection::SetValue(
        SystemSettings::DataModel::CDefenderRealTimeProtection *this,
        char a2,
        const unsigned __int16 *a3)
{
  int v3; // ebx
  const WCHAR *v5; // rdx

  v3 = 0;
  if ( *((_DWORD *)this + 50) )
  {
    v5 = (const WCHAR *)L"Defender RTP 0";
    if ( !a2 )
      v5 = (const WCHAR *)&stru_1803BD6C0;
    v3 = SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, v5, a3);
    if ( v3 >= 0 )
    {
      if ( a2 )
        SystemSettings::DataModel::DefenderPCSettingsTelemetry::RealTimeProtectionON();
      else
        SystemSettings::DataModel::DefenderPCSettingsTelemetry::RealTimeProtectionOFF();
    }
  }
  return (unsigned int)v3;
}
