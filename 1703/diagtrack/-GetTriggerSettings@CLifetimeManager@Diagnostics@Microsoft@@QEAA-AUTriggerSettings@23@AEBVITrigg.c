/*
 * XREFs of ?GetTriggerSettings@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@W4GetTriggerSettingsMode@23@_N@Z @ 0x180009A54
 * Callers:
 *     ?GenerateFlagsField@CHeartBeat@Diagnostics@Microsoft@@AEAAKXZ @ 0x180003B10 (-GenerateFlagsField@CHeartBeat@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?UpdateCloudControllablePropertiesFromSettings@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180009100 (-UpdateCloudControllablePropertiesFromSettings@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA.c)
 *     ?IsCategorySampledIn@CSentinelMonitor@Diagnostics@Microsoft@@CA_NW4TriggerCategory@@@Z @ 0x18000DE34 (-IsCategorySampledIn@CSentinelMonitor@Diagnostics@Microsoft@@CA_NW4TriggerCategory@@@Z.c)
 * Callees:
 *     ?GetTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@W4GetTriggerSettingsMode@23@_N@Z @ 0x180039840 (-GetTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigg.c)
 *     ?GetTriggerSettings@CAgentETWConsumer@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@W4GetTriggerSettingsMode@23@_N@Z @ 0x1800E4DD4 (-GetTriggerSettings@CAgentETWConsumer@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrig.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CLifetimeManager::GetTriggerSettings(__int64 a1, __int64 a2)
{
  __int64 TriggerSettings; // rax
  __int128 v4; // xmm0
  __int64 v5; // xmm1_8
  __int64 result; // rax
  _BYTE v7[24]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v8[32]; // [rsp+48h] [rbp-20h] BYREF

  if ( *(_BYTE *)(a1 + 826) )
    TriggerSettings = Microsoft::Diagnostics::CAgentETWConsumer::GetTriggerSettings(*(_QWORD *)(a1 + 792), v7);
  else
    TriggerSettings = Microsoft::Diagnostics::CScenarioManager::GetTriggerSettings(*(_QWORD *)(a1 + 568), v8);
  v4 = *(_OWORD *)TriggerSettings;
  v5 = *(_QWORD *)(TriggerSettings + 16);
  result = a2;
  *(_OWORD *)a2 = v4;
  *(_QWORD *)(a2 + 16) = v5;
  return result;
}
