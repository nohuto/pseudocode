/*
 * XREFs of ?SetValue@CDefenderSideBySide@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180232310
 * Callers:
 *     <none>
 * Callees:
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x180092854 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ?PassiveSideBySideOFF@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ @ 0x180231EF0 (-PassiveSideBySideOFF@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ.c)
 *     ?PassiveSideBySideON@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ @ 0x180231F60 (-PassiveSideBySideON@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDefenderSideBySide::SetValue(
        SystemSettings::DataModel::CDefenderSideBySide *this,
        char a2,
        const unsigned __int16 *a3)
{
  int v3; // ebx
  const WCHAR *v5; // rdx

  v3 = 0;
  if ( *((_DWORD *)this + 50) )
  {
    v5 = (const WCHAR *)L"Defender SideBySideOn";
    if ( !a2 )
      v5 = (const WCHAR *)&stru_1803BD8B0;
    v3 = SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, v5, a3);
    if ( v3 >= 0 )
    {
      if ( a2 )
        SystemSettings::DataModel::DefenderPCSettingsTelemetry::PassiveSideBySideON();
      else
        SystemSettings::DataModel::DefenderPCSettingsTelemetry::PassiveSideBySideOFF();
    }
  }
  return (unsigned int)v3;
}
