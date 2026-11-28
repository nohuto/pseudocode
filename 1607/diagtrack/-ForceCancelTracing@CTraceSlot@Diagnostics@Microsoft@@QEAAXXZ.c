/*
 * XREFs of ?ForceCancelTracing@CTraceSlot@Diagnostics@Microsoft@@QEAAXXZ @ 0x180005F44
 * Callers:
 *     ?CancelAllTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180005BA4 (-CancelAllTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Clear@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800378F8 (-Clear@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CTraceSlot::ForceCancelTracing(Microsoft::Diagnostics::CTraceSlot *this)
{
  int v2; // eax
  int v3; // eax
  char *v4; // [rsp+28h] [rbp-38h] BYREF
  char v5; // [rsp+30h] [rbp-30h]
  __int128 v6; // [rsp+40h] [rbp-20h] BYREF
  int v7; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v4 = (char *)this + 8;
  v2 = _Mtx_lock((Microsoft::Diagnostics::CTraceSlot *)((char *)this + 8));
  std::_Check_C_return(v2);
  v5 = 1;
  Microsoft::Diagnostics::CRunningTraceInfo::Clear((Microsoft::Diagnostics::CTraceSlot *)((char *)this + 88));
  v6 = 0x100000001uLL;
  v7 = 1;
  v3 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::CTraceSlot *, __int128 *))(*(_QWORD *)this + 128LL))(
         this,
         &v6);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3B4,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
      (const char *)(unsigned int)v3,
      -2);
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>(&v4);
}
