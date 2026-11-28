/*
 * XREFs of ?ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer@23@@Z @ 0x18001D594
 * Callers:
 *     ?ConfigureExpirationTimer@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000A2D0 (-ConfigureExpirationTimer@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?NotifySettingUpdate@CAsimovUploader@Diagnostics@Microsoft@@UEAAXXZ @ 0x18000B530 (-NotifySettingUpdate@CAsimovUploader@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@KKKKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180014280 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@KKKKAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001B224 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureSettingsTimers@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N00@Z @ 0x18001D06C (-ConfigureSettingsTimers@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N00@Z.c)
 *     ?StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x180029110 (-StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?ResetHeartBeatInterval@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800859B4 (-ResetHeartBeatInterval@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?GetTimer@CSystemStateManager@Diagnostics@Microsoft@@AEAAAEAVCConditionalTimer@23@PEAX@Z @ 0x180040558 (-GetTimer@CSystemStateManager@Diagnostics@Microsoft@@AEAAAEAVCConditionalTimer@23@PEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CSystemStateManager::ConfigureTimer(
        Microsoft::Diagnostics::CSystemStateManager *this,
        void *a2,
        const struct Microsoft::Diagnostics::CConditionalTimer::Config *a3)
{
  struct Microsoft::Diagnostics::CConditionalTimer *Timer; // rax
  char *v7; // [rsp+28h] [rbp-20h] BYREF
  char v8; // [rsp+30h] [rbp-18h]

  v7 = (char *)this + 8;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  v8 = 1;
  Timer = Microsoft::Diagnostics::CSystemStateManager::GetTimer(this, a2);
  *(_OWORD *)((char *)Timer + 40) = *(_OWORD *)a3;
  *((_QWORD *)Timer + 7) = *((_QWORD *)a3 + 2);
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(&v7);
  Microsoft::Diagnostics::CSystemStateManager::RecalculateNextWakeup(this);
}
