/*
 * XREFs of ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x180077114
 * Callers:
 *     ?ConfigureCostDeferredTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x180050E04 (-ConfigureCostDeferredTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x180050E68 (-ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x180050FEC (-ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800C36F0 (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?ResetHeartBeatInterval@ScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C84BC (-ResetHeartBeatInterval@ScenarioManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180107140 (-ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x180130AC8 (-TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180077724 (-GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@AEBV-$basic_stri.c)
 *     ?OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18009C3E0 (-OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SystemStateManager::ConfigureTimer(
        Microsoft::Diagnostics::SystemStateManager *this,
        __int64 a2,
        __int64 a3)
{
  __int64 Timer; // rax
  int v7; // eax
  _Mtx_t v8; // [rsp+28h] [rbp-20h] BYREF
  char v9; // [rsp+30h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v8,
    (Microsoft::Diagnostics::SystemStateManager *)((char *)this + 8));
  Timer = Microsoft::Diagnostics::SystemStateManager::GetTimer(this, a2);
  *(_OWORD *)(Timer + 40) = *(_OWORD *)a3;
  *(_OWORD *)(Timer + 56) = *(_OWORD *)(a3 + 16);
  *(_DWORD *)(Timer + 72) = *(_DWORD *)(a3 + 32);
  Microsoft::Diagnostics::ConditionalTimer::OnConfigurationChange((Microsoft::Diagnostics::ConditionalTimer *)Timer);
  if ( v9 )
  {
    v7 = _Mtx_unlock(v8);
    if ( v7 )
      std::_Throw_C_error(v7);
  }
  Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(this);
}
