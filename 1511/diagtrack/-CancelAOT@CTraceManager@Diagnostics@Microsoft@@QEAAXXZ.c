/*
 * XREFs of ?CancelAOT@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180009ED0
 * Callers:
 *     ?ExpireTraces@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180006F80 (-ExpireTraces@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StartAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEA_N@Z @ 0x18000A198 (-StartAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEA_N@Z.c)
 * Callees:
 *     ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180009438 (-CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ConfigureExpirationTimer@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000A2D0 (-ConfigureExpirationTimer@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RemoveAotFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180017258 (-RemoveAotFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18007FC64 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Template_qxq @ 0x1800DA278 (Template_qxq.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CTraceManager::CancelAOT(Microsoft::Diagnostics::CTracer **this)
{
  Microsoft::Diagnostics::CTraceManager *v2; // rcx
  char *v3; // rax
  wil *v4; // rcx
  unsigned int v5; // eax
  __int64 v6; // rdx
  int v7; // [rsp+20h] [rbp-48h]
  int v8; // [rsp+20h] [rbp-48h]
  Microsoft::Diagnostics::CTraceManager *v9; // [rsp+48h] [rbp-20h] BYREF
  char v10; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    v9 = (Microsoft::Diagnostics::CTraceManager *)this;
    EnterCriticalSection((LPCRITICAL_SECTION)this);
    v10 = 1;
    v3 = (char *)this[19] - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v3 )
      v3 = (char *)this[20] - *(_QWORD *)GUID_NULL.Data4;
    if ( v3 )
    {
      if ( !*((_BYTE *)this + 56) )
      {
        Microsoft::Diagnostics::CTraceManager::RemoveAotFromRegistry(v2);
        memset_0(this + 18, 0, 0x30uLL);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x19C,
          (unsigned int)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
          (const char *)0x87C51016LL,
          v8);
      }
      if ( !*((_BYTE *)this + 216) )
      {
        Microsoft::Diagnostics::CTracer::CancelTracing(this[24]);
        if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
          Template_qxq(v2, v6, 0LL, this[18]);
      }
      Microsoft::Diagnostics::CTraceManager::RemoveAotFromRegistry(v2);
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(this + 19, &GUID_NULL, 14LL, 1300LL);
      memset_0(this + 18, 0, 0x30uLL);
      Microsoft::Diagnostics::CTraceManager::ConfigureExpirationTimer((Microsoft::Diagnostics::CTraceManager *)this);
      *((_BYTE *)this + 216) = 0;
    }
    utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(&v9);
  }
  catch ( ... )
  {
    v5 = wil::ResultFromCaughtException(v4);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x1B7,
      (unsigned int)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
      (const char *)v5,
      v7);
  }
}
