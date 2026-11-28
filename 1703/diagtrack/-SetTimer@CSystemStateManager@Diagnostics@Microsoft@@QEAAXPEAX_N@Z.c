/*
 * XREFs of ?SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z @ 0x18000C62C
 * Callers:
 *     ?ConfigureExpirationTimer@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000F55C (-ConfigureExpirationTimer@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?NotifyInternetPresentUpdate@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ @ 0x180022E60 (-NotifyInternetPresentUpdate@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetTimers@CAsimovUploader@Diagnostics@Microsoft@@AEAAXW4TriggerLatency@@@Z @ 0x180022EC4 (-SetTimers@CAsimovUploader@Diagnostics@Microsoft@@AEAAXW4TriggerLatency@@@Z.c)
 *     ?UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180023240 (-UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@.c)
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180024A40 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?TriggerListenerThread@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x180029C64 (-TriggerListenerThread@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?TriggerSettingsDownload@CSettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18002CAF8 (-TriggerSettingsDownload@CSettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180039488 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?ConstructThreadWaitHandles@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003B22C (-ConstructThreadWaitHandles@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ResetHeartBeatInterval@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003B904 (-ResetHeartBeatInterval@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetTimer@CSystemStateManager@Diagnostics@Microsoft@@AEAAAEAVCConditionalTimer@23@PEAX@Z @ 0x18000C924 (-GetTimer@CSystemStateManager@Diagnostics@Microsoft@@AEAAAEAVCConditionalTimer@23@PEAX@Z.c)
 *     ?RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000CA08 (-RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetArmed@CConditionalTimer@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18000CF70 (-SetArmed@CConditionalTimer@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CSystemStateManager::SetTimer(
        Microsoft::Diagnostics::CSystemStateManager *this,
        void *a2,
        char a3)
{
  struct Microsoft::Diagnostics::CConditionalTimer *Timer; // rax
  Microsoft::Diagnostics::CConditionalTimer *v7; // rbx
  int v8; // eax
  int v9; // eax
  _Mtx_t v10; // [rsp+28h] [rbp-20h] BYREF
  char v11; // [rsp+30h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v10,
    (Microsoft::Diagnostics::CSystemStateManager *)((char *)this + 8));
  Timer = Microsoft::Diagnostics::CSystemStateManager::GetTimer(this, a2);
  v7 = Timer;
  if ( a3 || !*((_BYTE *)Timer + 76) )
  {
    *(_QWORD *)Timer = GetTickCount64();
    Microsoft::Diagnostics::CConditionalTimer::SetArmed(v7, 1);
    if ( v11 )
    {
      v9 = _Mtx_unlock(v10);
      if ( v9 )
        std::_Throw_C_error(v9);
    }
    Microsoft::Diagnostics::CSystemStateManager::RecalculateNextWakeup(this);
  }
  else if ( v11 )
  {
    v8 = _Mtx_unlock(v10);
    if ( v8 )
      std::_Throw_C_error(v8);
  }
}
