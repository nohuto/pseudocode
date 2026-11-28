/*
 * XREFs of ?TriggerSettingsDownload@CSettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18002CAF8
 * Callers:
 *     ?ParseSettingsPass@CSettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x18002E0D0 (-ParseSettingsPass@CSettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$basic_json@Vmap@std@@Vvect.c)
 *     ?OobeCompletedCallback@CSettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F0150 (-OobeCompletedCallback@CSettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ProcessPushNotification@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800F0678 (-ProcessPushNotification@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@DU-$cha.c)
 *     ?RegisterTelemetryFeature@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800F14D4 (-RegisterTelemetryFeature@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$ch.c)
 * Callees:
 *     ?SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z @ 0x18000C62C (-SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z.c)
 *     ?ConfigureSettingsTimer@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18003A3D4 (-ConfigureSettingsTimer@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CSettingsManager::TriggerSettingsDownload(
        Microsoft::Diagnostics::CSettingsManager *this)
{
  Microsoft::Diagnostics::CScenarioManager *v1; // rbx

  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C4C8, 0LL, 0LL) )
  {
    v1 = xmmword_18024C4C8;
    Microsoft::Diagnostics::CScenarioManager::ConfigureSettingsTimer(xmmword_18024C4C8, 0);
    Microsoft::Diagnostics::CSystemStateManager::SetTimer(
      *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558 + 1),
      *((void **)v1 + 71),
      0);
  }
}
