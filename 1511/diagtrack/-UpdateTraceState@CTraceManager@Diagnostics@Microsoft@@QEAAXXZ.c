/*
 * XREFs of ?UpdateTraceState@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000A0EC
 * Callers:
 *     ?StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x180029110 (-StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?UpdateTraceState@CTracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800DAE04 (-UpdateTraceState@CTracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CTraceManager::UpdateTraceState(Microsoft::Diagnostics::CTracer **this)
{
  __int64 v2; // rcx
  char *v3; // rax
  char *v4; // rax
  wil *v5; // rcx
  unsigned int v6; // eax
  int v7; // [rsp+20h] [rbp-28h]
  Microsoft::Diagnostics::CTraceManager *v8; // [rsp+28h] [rbp-20h] BYREF
  char v9; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    v8 = (Microsoft::Diagnostics::CTraceManager *)this;
    EnterCriticalSection((LPCRITICAL_SECTION)this);
    v9 = 1;
    if ( *((_BYTE *)this + 56) )
    {
      v2 = *(_QWORD *)&GUID_NULL.Data1;
      v3 = (char *)this[19] - *(_QWORD *)&GUID_NULL.Data1;
      if ( !v3 )
        v3 = (char *)this[20] - *(_QWORD *)GUID_NULL.Data4;
      if ( v3 )
      {
        Microsoft::Diagnostics::CTracer::UpdateTraceState(this[24]);
        v2 = *(_QWORD *)&GUID_NULL.Data1;
      }
      v4 = (char *)this[9] - v2;
      if ( !v4 )
        v4 = (char *)this[10] - *(_QWORD *)GUID_NULL.Data4;
      if ( v4 )
        Microsoft::Diagnostics::CTracer::UpdateTraceState(this[14]);
    }
    utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(&v8);
  }
  catch ( ... )
  {
    v6 = wil::ResultFromCaughtException(v5);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x78A,
      (unsigned int)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
      (const char *)v6,
      v7);
  }
}
