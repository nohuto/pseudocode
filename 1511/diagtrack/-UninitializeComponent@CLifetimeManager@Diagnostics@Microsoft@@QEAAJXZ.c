/*
 * XREFs of ?UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180001694
 * Callers:
 *     ?HandleStopEvent@@YAJXZ @ 0x180002AF4 (-HandleStopEvent@@YAJXZ.c)
 *     _Microsoft::Diagnostics::CLifetimeManager::InitializeComponent_::_1_::catch$1 @ 0x180096E1C (_Microsoft--Diagnostics--CLifetimeManager--InitializeComponent_--_1_--catch$1.c)
 *     ?StandaloneMain@@YAXXZ @ 0x1800BA5B0 (-StandaloneMain@@YAXXZ.c)
 *     ?UploadEtlFilesMain@@YAXXZ @ 0x1800BA92C (-UploadEtlFilesMain@@YAXXZ.c)
 * Callees:
 *     ?FinishAllPendingWork@CEscalationEngine@Diagnostics@Microsoft@@QEAAXXZ @ 0x180002E38 (-FinishAllPendingWork@CEscalationEngine@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Close@?$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800032E4 (-Close@-$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ?EndThreadsAndTimers@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800036F8 (-EndThreadsAndTimers@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180003BA0 (-DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?EndThreadsAndTimers@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ @ 0x180003E4C (-EndThreadsAndTimers@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetDiagTrackStatus@Utils@Diagnostics@Microsoft@@SAXW4DT_STATUS@23@@Z @ 0x180017440 (-SetDiagTrackStatus@Utils@Diagnostics@Microsoft@@SAXW4DT_STATUS@23@@Z.c)
 *     ?SerializeETWForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180028E84 (-SerializeETWForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CLifetimeManager::UninitializeComponent(
        Microsoft::Diagnostics::CLifetimeManager *this)
{
  __int64 v2; // rcx
  Microsoft::Diagnostics::CScenarioManager *v3; // rcx
  Microsoft::Diagnostics::CEscalationEngine *v4; // rcx
  Microsoft::Diagnostics::CAsimovUploader *v5; // rcx
  Microsoft::Diagnostics::CThrottleMonitor *v6; // rcx
  wil *v7; // rcx
  __int64 result; // rax
  __int64 v9; // rcx
  int v10; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v13; // [rsp+40h] [rbp+8h]

  try
  {
    v2 = *((_QWORD *)this + 61);
    if ( v2 )
      _InterlockedExchange((volatile __int32 *)(v2 + 144), 1);
    LOBYTE(v2) = 4;
    Microsoft::Diagnostics::Utils::SetDiagTrackStatus(v2);
    if ( *((_BYTE *)this + 534) )
    {
      v3 = (Microsoft::Diagnostics::CScenarioManager *)*((_QWORD *)this + 39);
      if ( v3 )
        Microsoft::Diagnostics::CScenarioManager::SerializeETWForwarders(v3);
    }
    if ( *((_QWORD *)this + 44) )
    {
      SetEvent(*(HANDLE *)(*((_QWORD *)this + 42) + 248LL));
      WaitForSingleObject(*((HANDLE *)this + 44), 0xFFFFFFFF);
      Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((char *)this + 344);
    }
    if ( *((_BYTE *)this + 533) )
      *(_BYTE *)(*((_QWORD *)this + 36) + 42LL) = 1;
    if ( *((_QWORD *)this + 38) )
    {
      SetEvent(*(HANDLE *)(*((_QWORD *)this + 36) + 8LL));
      WaitForSingleObject(*((HANDLE *)this + 38), 0xFFFFFFFF);
      Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((char *)this + 296);
    }
    if ( *((_BYTE *)this + 533) )
    {
      v9 = *((_QWORD *)this + 54);
      if ( v9 )
      {
        _InterlockedExchange((volatile __int32 *)(v9 + 76), 1);
        SetEvent(*(HANDLE *)(v9 + 96));
      }
    }
    if ( *((_QWORD *)this + 41) )
    {
      SetEvent(*(HANDLE *)(*((_QWORD *)this + 39) + 16LL));
      WaitForSingleObject(*((HANDLE *)this + 41), 0xFFFFFFFF);
      Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((char *)this + 320);
    }
    v4 = (Microsoft::Diagnostics::CEscalationEngine *)*((_QWORD *)this + 50);
    if ( v4 )
      Microsoft::Diagnostics::CEscalationEngine::FinishAllPendingWork(v4);
    v5 = (Microsoft::Diagnostics::CAsimovUploader *)*((_QWORD *)this + 54);
    if ( v5 )
      Microsoft::Diagnostics::CAsimovUploader::EndThreadsAndTimers(v5);
    v6 = (Microsoft::Diagnostics::CThrottleMonitor *)*((_QWORD *)this + 62);
    if ( v6 )
      Microsoft::Diagnostics::CThrottleMonitor::EndThreadsAndTimers(v6);
    Microsoft::Diagnostics::CLifetimeManager::DestroySubsystems(this);
    Microsoft::Diagnostics::Utils::SetDiagTrackStatus(0LL);
    result = 0LL;
  }
  catch ( ... )
  {
    v13 = wil::ResultFromCaughtException(v7);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1BF,
      (unsigned int)"base\\diagnosis\\diagtrack\\main\\lifetimemanager.cpp",
      (const char *)v13,
      v10);
    return v13;
  }
  return result;
}
