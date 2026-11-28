/*
 * XREFs of ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ @ 0x1800BCE58
 * Callers:
 *     ?ExpireTraces@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180006F80 (-ExpireTraces@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StartAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEA_N@Z @ 0x18000A198 (-StartAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEA_N@Z.c)
 *     ?ConfigureExpirationTimer@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000A2D0 (-ConfigureExpirationTimer@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?NotifySettingUpdate@CPiiHashSeedManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x18000B380 (-NotifySettingUpdate@CPiiHashSeedManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@KKKKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180014280 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@KKKKAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001B224 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureSettingsTimers@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N00@Z @ 0x18001D06C (-ConfigureSettingsTimers@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N00@Z.c)
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@@Z @ 0x1800597D0 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 *     ??0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006C4FC (--0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?InitializeEventTraceProperties@CETWConsumer@Diagnostics@Microsoft@@CAXAEAULoggerEventTraceProperties@23@@Z @ 0x18006C780 (-InitializeEventTraceProperties@CETWConsumer@Diagnostics@Microsoft@@CAXAEAULoggerEventTracePrope.c)
 *     ?Initialize@CBlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x180081CA4 (-Initialize@CBlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0CLifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180084B88 (--0CLifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PopulateFromLegacyOs@CAuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@XZ @ 0x1800BE0A0 (-PopulateFromLegacyOs@CAuthorizationInfo@Diagnostics@Microsoft@@CA-AV123@XZ.c)
 *     ?CalculateRandomizedBackoff@CAsimovUploader@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800D13D8 (-CalculateRandomizedBackoff@CAsimovUploader@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@0AEA_N@Z @ 0x1800D1A48 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 * Callees:
 *     ?_Atomic_compare_exchange_strong_4@std@@YAHPECKPEAKKW4memory_order@1@2@Z @ 0x180078BD8 (-_Atomic_compare_exchange_strong_4@std@@YAHPECKPEAKKW4memory_order@1@2@Z.c)
 *     ?GetUpdatedRegistry@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBA?B_NAEBKAEAK@Z @ 0x1800BD00C (-GetUpdatedRegistry@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBA-B_NAEBKAEAK@Z.c)
 *     ?NotifySettingUpdateInternal@?$CDynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800BD324 (-NotifySettingUpdateInternal@-$CDynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(__int64 a1)
{
  signed __int32 v3; // [rsp+40h] [rbp+8h] BYREF

  v3 = 1;
  if ( !(unsigned int)std::_Atomic_compare_exchange_strong_4((volatile signed __int32 *)(a1 + 56), &v3, 0, 5u, 5u)
    || !_InterlockedCompareExchange64((volatile signed __int64 *)&pv, 0LL, 0LL) )
  {
    goto LABEL_5;
  }
  if ( !(unsigned __int8)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::NotifySettingUpdateInternal(a1) )
  {
    *(_DWORD *)(a1 + 8) = *(_DWORD *)(a1 + 16);
LABEL_5:
    Microsoft::Diagnostics::CDynamicConfig<unsigned long>::GetUpdatedRegistry(a1, a1 + 12, a1 + 8);
  }
  return a1 + 8;
}
