/*
 * XREFs of ?GetTriggerSettings@CAgentETWConsumer@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@W4GetTriggerSettingsMode@23@_N@Z @ 0x1800E4DD4
 * Callers:
 *     ?GetTriggerSettings@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@W4GetTriggerSettingsMode@23@_N@Z @ 0x180009A54 (-GetTriggerSettings@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigg.c)
 *     ?EtwEventCallback@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z @ 0x18015A134 (-EtwEventCallback@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z.c)
 *     ?ShouldProviderBeDisallowed@CAgentETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVCETWTriggerInst@23@@Z @ 0x18015BECC (-ShouldProviderBeDisallowed@CAgentETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVCETWTriggerInst@2.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@SA?AUTriggerSettings@23@AEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEBVITriggerInst@23@W4GetTriggerSettingsMode@23@_N@Z @ 0x18003BC70 (-GetTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@SA-AUTriggerSettings@23@AEAV-$map@V-.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CAgentETWConsumer::GetTriggerSettings(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        int a4,
        char a5)
{
  __int64 TriggerSettings; // rax
  int v10; // eax
  _Mtx_t v12; // [rsp+38h] [rbp-30h] BYREF
  char v13; // [rsp+40h] [rbp-28h]
  _BYTE v14[24]; // [rsp+48h] [rbp-20h] BYREF

  *(_QWORD *)a2 = 0xBFF0000000000000uLL;
  *(_DWORD *)(a2 + 8) = 0xFFFF;
  *(_BYTE *)(a2 + 12) = 0;
  *(_QWORD *)(a2 + 16) = 0LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v12,
    (struct _Mtx_internal_imp_t *)(a1 + 584));
  TriggerSettings = Microsoft::Diagnostics::CScenarioManager::GetTriggerSettings((__int64)v14, a1 + 664, a3, a4, a5);
  *(_OWORD *)a2 = *(_OWORD *)TriggerSettings;
  *(_QWORD *)(a2 + 16) = *(_QWORD *)(TriggerSettings + 16);
  if ( v13 )
  {
    v10 = _Mtx_unlock(v12);
    if ( v10 )
      std::_Throw_C_error(v10);
  }
  return a2;
}
