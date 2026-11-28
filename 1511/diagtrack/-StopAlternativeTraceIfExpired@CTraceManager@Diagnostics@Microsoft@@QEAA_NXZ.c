/*
 * XREFs of ?StopAlternativeTraceIfExpired@CTraceManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180007074
 * Callers:
 *     ?ExpireTraces@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180006F80 (-ExpireTraces@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180009438 (-CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ConfigureExpirationTimer@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000A2D0 (-ConfigureExpirationTimer@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ClearLocalTraceProfileDirectory@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000BDB4 (-ClearLocalTraceProfileDirectory@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RemoveAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001734C (-RemoveAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?_Decref@?$_Ptr_base@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180044028 (-_Decref@-$_Ptr_base@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ?GetScenarioById@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18007E26C (-GetScenarioById@CScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIScenarioDef@Diagn.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18007FC64 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResumeThrottledAoT@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D82B8 (-ResumeThrottledAoT@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     Template_qxq @ 0x1800DA278 (Template_qxq.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall Microsoft::Diagnostics::CTraceManager::StopAlternativeTraceIfExpired(
        LPCRITICAL_SECTION lpCriticalSection)
{
  Microsoft::Diagnostics::CTraceManager *v2; // rcx
  bool v3; // bl
  char *v4; // rax
  wil *v5; // rcx
  bool result; // al
  unsigned int v7; // eax
  __int64 v8; // rdx
  Microsoft::Diagnostics::CTraceManager *v9; // rcx
  Microsoft::Diagnostics::CTraceManager *v10; // rcx
  __int64 v11; // rdx
  Microsoft::Diagnostics::CTraceManager *v12; // rcx
  Microsoft::Diagnostics::CTraceManager *v13; // rcx
  int v14; // [rsp+20h] [rbp-68h]
  int v15; // [rsp+20h] [rbp-68h]
  _QWORD v16[2]; // [rsp+48h] [rbp-40h] BYREF
  LPCRITICAL_SECTION v17; // [rsp+58h] [rbp-30h] BYREF
  char v18; // [rsp+60h] [rbp-28h]
  LPCRITICAL_SECTION v19; // [rsp+68h] [rbp-20h] BYREF
  char v20; // [rsp+70h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    v19 = (LPCRITICAL_SECTION)((__int64 (__fastcall *)(_QWORD))(*(&::lpCriticalSection + 1))->DebugInfo[1].CriticalSection)(*(&::lpCriticalSection + 1));
    EnterCriticalSection(v19);
    v20 = 1;
    v17 = lpCriticalSection;
    EnterCriticalSection(lpCriticalSection);
    v18 = 1;
    v3 = 0;
    v4 = (char *)(lpCriticalSection[1].SpinCount - *(_QWORD *)&GUID_NULL.Data1);
    if ( !v4 )
      v4 = (char *)lpCriticalSection[2].DebugInfo - *(_QWORD *)GUID_NULL.Data4;
    if ( v4 )
    {
      if ( !LOBYTE(lpCriticalSection[1].OwningThread) )
      {
        Microsoft::Diagnostics::CTraceManager::RemoveAlternativeTraceFromRegistry(v2);
        memset_0(&lpCriticalSection[1].LockSemaphore, 0, 0x30uLL);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x497,
          (unsigned int)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
          (const char *)0x87C51016LL,
          v15);
      }
      if ( lpCriticalSection[2].OwningThread >= (HANDLE)time(0LL) )
      {
        Microsoft::Diagnostics::CScenarioManager::GetScenarioById(qword_180176C98, v16, &lpCriticalSection[1].SpinCount);
        if ( !v16[0] )
        {
          Microsoft::Diagnostics::CTracer::CancelTracing((Microsoft::Diagnostics::CTracer *)lpCriticalSection[2].SpinCount);
          if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
            Template_qxq(v12, v11, 0LL, lpCriticalSection[1].LockSemaphore);
          Microsoft::Diagnostics::CTraceManager::RemoveAlternativeTraceFromRegistry(v12);
          Microsoft::Diagnostics::CTraceManager::ClearLocalTraceProfileDirectory(v13);
          Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
            &lpCriticalSection[1].SpinCount,
            &GUID_NULL,
            16LL,
            1300LL);
          memset_0(&lpCriticalSection[1].LockSemaphore, 0, 0x30uLL);
          Microsoft::Diagnostics::CTraceManager::ResumeThrottledAoT((Microsoft::Diagnostics::CTraceManager *)lpCriticalSection);
          Microsoft::Diagnostics::CTraceManager::ConfigureExpirationTimer((Microsoft::Diagnostics::CTraceManager *)lpCriticalSection);
          v3 = 1;
        }
        std::_Ptr_base<Microsoft::Diagnostics::IScenarioDef>::_Decref(v16);
      }
      else
      {
        Microsoft::Diagnostics::CTracer::CancelTracing((Microsoft::Diagnostics::CTracer *)lpCriticalSection[2].SpinCount);
        if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
          Template_qxq(v9, v8, 0LL, lpCriticalSection[1].LockSemaphore);
        Microsoft::Diagnostics::CTraceManager::RemoveAlternativeTraceFromRegistry(v9);
        Microsoft::Diagnostics::CTraceManager::ClearLocalTraceProfileDirectory(v10);
        Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
          &lpCriticalSection[1].SpinCount,
          &GUID_NULL,
          16LL,
          1300LL);
        memset_0(&lpCriticalSection[1].LockSemaphore, 0, 0x30uLL);
        Microsoft::Diagnostics::CTraceManager::ResumeThrottledAoT((Microsoft::Diagnostics::CTraceManager *)lpCriticalSection);
        Microsoft::Diagnostics::CTraceManager::ConfigureExpirationTimer((Microsoft::Diagnostics::CTraceManager *)lpCriticalSection);
        v3 = 1;
      }
    }
    utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(&v17);
    utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(&v19);
    result = v3;
  }
  catch ( ... )
  {
    v7 = wil::ResultFromCaughtException(v5);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x4D4,
      (unsigned int)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
      (const char *)v7,
      v14);
    return 0;
  }
  return result;
}
