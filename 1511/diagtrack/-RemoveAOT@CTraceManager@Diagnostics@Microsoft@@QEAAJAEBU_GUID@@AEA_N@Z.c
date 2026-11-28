/*
 * XREFs of ?RemoveAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEA_N@Z @ 0x1800D8150
 * Callers:
 *     ?Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@KAEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@7@@Z @ 0x18006734C (-Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V-$shar.c)
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800CE074 (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@VIScena.c)
 * Callees:
 *     ?StartAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEA_N@Z @ 0x18000A198 (-StartAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEA_N@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CTraceManager::RemoveAOT(
        _RTL_CRITICAL_SECTION *this,
        const struct _GUID *a2,
        bool *a3)
{
  _OWORD *v6; // rax
  char *v7; // rdx
  PRTL_CRITICAL_SECTION_DEBUG i; // rcx
  _RTL_CRITICAL_SECTION_DEBUG *v9; // rdx
  _RTL_CRITICAL_SECTION_DEBUG *v10; // rcx
  _RTL_CRITICAL_SECTION_DEBUG *v11; // rax
  unsigned __int64 v12; // rax
  int started; // eax
  unsigned int v14; // ebx
  wil *v15; // rcx
  __int64 result; // rax
  _RTL_CRITICAL_SECTION *v17; // [rsp+28h] [rbp-20h] BYREF
  char v18; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v21; // [rsp+50h] [rbp+8h]

  try
  {
    v17 = this;
    EnterCriticalSection(this);
    v18 = 1;
    *a3 = 0;
    v6 = *(_OWORD **)&this[3].LockCount;
    for ( i = this[3].DebugInfo; i != (PRTL_CRITICAL_SECTION_DEBUG)v6; ++i )
    {
      v7 = (char *)i->CriticalSection - *(_QWORD *)&a2->Data1;
      if ( !v7 )
        v7 = (char *)i->ProcessLocksList.Flink - *(_QWORD *)a2->Data4;
      if ( !v7 )
        break;
    }
    if ( i != (PRTL_CRITICAL_SECTION_DEBUG)v6 )
    {
      v9 = *(_RTL_CRITICAL_SECTION_DEBUG **)&this[3].LockCount;
      v10 = i + 1;
      if ( v10 != (_RTL_CRITICAL_SECTION_DEBUG *)v6 )
      {
        v11 = v10 - 1;
        do
        {
          *(_OWORD *)&v11->Type = *(_OWORD *)&v10->Type;
          v11->ProcessLocksList = v10->ProcessLocksList;
          *(_OWORD *)&v11->EntryCount = *(_OWORD *)&v10->EntryCount;
          ++v10;
          ++v11;
        }
        while ( v10 != v9 );
      }
      *(_QWORD *)&this[3].LockCount -= 48LL;
    }
    v12 = *(_QWORD *)&a2->Data1 - this[3].SpinCount;
    if ( *(_QWORD *)&a2->Data1 == this[3].SpinCount )
      v12 = *(_QWORD *)a2->Data4 - (unsigned __int64)this[4].DebugInfo;
    if ( v12 || (started = Microsoft::Diagnostics::CTraceManager::StartAOT(this, a3), v14 = started, started >= 0) )
    {
      utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v17);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x20A,
        (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
        (const char *)(unsigned int)started);
      utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v17);
      result = v14;
    }
  }
  catch ( ... )
  {
    v21 = wil::ResultFromCaughtException(v15);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      527LL,
      (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
      (const char *)v21);
    return v21;
  }
  return result;
}
