/*
 * XREFs of ?GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@W4GetTriggerSettingsMode@@_N@Z @ 0x1800667A8
 * Callers:
 *     ?UpdateCloudControllablePropertiesFromSettings@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180129B54 (-UpdateCloudControllablePropertiesFromSettings@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAX.c)
 *     ?GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@AEAAKXZ @ 0x18015C4AC (-GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NW4TriggerCategory@@@Z @ 0x180173C8C (-IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NW4TriggerCategory@@@Z.c)
 * Callees:
 *     ?GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@W4GetTriggerSettingsMode@@_N@Z @ 0x1800666D4 (-GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigg.c)
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@W4GetTriggerSettingsMode@@_N@Z @ 0x1800C56C4 (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        __int64 a4)
{
  __int128 *TriggerSettings; // rax
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  _OWORD *result; // rax
  _BYTE v9[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v10[40]; // [rsp+50h] [rbp-28h] BYREF

  if ( *(_BYTE *)(a1 + 874) )
    TriggerSettings = (__int128 *)Microsoft::Diagnostics::AgentETWConsumer::GetTriggerSettings(
                                    *(_QWORD *)(a1 + 840),
                                    (__int64)v9,
                                    a3,
                                    a4,
                                    0);
  else
    TriggerSettings = (__int128 *)Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(
                                    *(_QWORD *)(a1 + 608),
                                    v10);
  v6 = *TriggerSettings;
  v7 = TriggerSettings[1];
  result = a2;
  *a2 = v6;
  a2[1] = v7;
  return result;
}
