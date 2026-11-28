/*
 * XREFs of ?SetValue@CDefenderEnhancedNotifications@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1802321F0
 * Callers:
 *     <none>
 * Callees:
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x180092854 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ?EnhancedNotificationsOFF@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ @ 0x18023117C (-EnhancedNotificationsOFF@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ.c)
 *     ?EnhancedNotificationsON@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ @ 0x1802311EC (-EnhancedNotificationsON@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDefenderEnhancedNotifications::SetValue(
        SystemSettings::DataModel::CDefenderEnhancedNotifications *this,
        char a2,
        const unsigned __int16 *a3)
{
  int v3; // ebx
  const WCHAR *v5; // rdx

  v3 = 0;
  if ( *((_DWORD *)this + 50) )
  {
    v5 = (const WCHAR *)L"Defender DisableEnhancedNotifications 0";
    if ( !a2 )
      v5 = (const WCHAR *)&stru_1803BD620;
    v3 = SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, v5, a3);
    if ( v3 >= 0 )
    {
      if ( a2 )
        SystemSettings::DataModel::DefenderPCSettingsTelemetry::EnhancedNotificationsON();
      else
        SystemSettings::DataModel::DefenderPCSettingsTelemetry::EnhancedNotificationsOFF();
    }
  }
  return (unsigned int)v3;
}
