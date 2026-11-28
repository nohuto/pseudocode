/*
 * XREFs of ?SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z @ 0x1800404BC
 * Callers:
 *     ?ConfigureExpirationTimer@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000A2D0 (-ConfigureExpirationTimer@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18000C1AC (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?ConstructThreadWaitHandles@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000C5E8 (-ConstructThreadWaitHandles@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001B224 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x180029110 (-StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?TurnOnNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180040454 (-TurnOnNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ResetHeartBeatInterval@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800859B4 (-ResetHeartBeatInterval@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?TurnOnRealTimeTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180086ED8 (-TurnOnRealTimeTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?TriggerNormalSettingsDownload@CSettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C5CBC (-TriggerNormalSettingsDownload@CSettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001D81C (-RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?GetTimer@CSystemStateManager@Diagnostics@Microsoft@@AEAAAEAVCConditionalTimer@23@PEAX@Z @ 0x180040558 (-GetTimer@CSystemStateManager@Diagnostics@Microsoft@@AEAAAEAVCConditionalTimer@23@PEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CSystemStateManager::SetTimer(
        Microsoft::Diagnostics::CSystemStateManager *this,
        void *a2,
        char a3)
{
  _RTL_CRITICAL_SECTION *v6; // rsi
  struct Microsoft::Diagnostics::CConditionalTimer *Timer; // rax
  struct Microsoft::Diagnostics::CConditionalTimer *v8; // rbx
  char *v9; // [rsp+28h] [rbp-20h] BYREF
  char v10; // [rsp+30h] [rbp-18h]

  v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 8);
  v9 = (char *)this + 8;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  v10 = 1;
  Timer = Microsoft::Diagnostics::CSystemStateManager::GetTimer(this, a2);
  v8 = Timer;
  if ( a3 || !*((_BYTE *)Timer + 64) )
  {
    *(_QWORD *)Timer = GetTickCount64();
    *((_BYTE *)v8 + 64) = 1;
    utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v9);
    Microsoft::Diagnostics::CSystemStateManager::RecalculateNextWakeup(this);
  }
  else
  {
    LeaveCriticalSection(v6);
  }
}
