/*
 * XREFs of ?UnthrottleSlot@CTraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800F3648
 * Callers:
 *     ?UnthrottleHighestPriorityTraces@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EFFE8 (-UnthrottleHighestPriorityTraces@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18001A6B4 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?Clear@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800378F8 (-Clear@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F1F18 (-FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$shar.c)
 *     ?StartTracingHelper@CTraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F3338 (-StartTracingHelper@CTraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheT.c)
 *     ?SaveToRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F9F1C (-SaveToRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@D.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CTraceSlot::UnthrottleSlot(Microsoft::Diagnostics::CTraceSlot *this)
{
  unsigned int v2; // eax
  int started; // edi
  int v4; // eax
  int v6; // [rsp+38h] [rbp-40h]
  std::_Ref_count_base *v7[2]; // [rsp+48h] [rbp-30h] BYREF
  char *v8; // [rsp+58h] [rbp-20h] BYREF
  char v9; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v8 = (char *)this + 8;
  v2 = _Mtx_lock((Microsoft::Diagnostics::CTraceSlot *)((char *)this + 8));
  std::_Check_C_return(v2);
  v9 = 1;
  *(_OWORD *)v7 = 0LL;
  if ( Microsoft::Diagnostics::CTraceSlot::FindTraceByScenarioIdAndHash(
         (__int64)this,
         (const struct _GUID *)((char *)this + 88),
         (_QWORD *)this + 13,
         (__int64 *)v7) )
  {
    *((_BYTE *)this + 141) = 0;
    v4 = Microsoft::Diagnostics::CRunningTraceInfo::SaveToRegistry((char *)this + 88, v7);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xC9,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)v4);
    started = Microsoft::Diagnostics::CTraceSlot::StartTracingHelper(
                this,
                (const struct _GUID *)((char *)this + 88),
                1,
                (__int64)v7);
    v6 = *((_DWORD *)this + 96);
    Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
      (__int64)this + 88,
      (__int64)&GUID_NULL,
      0x42u,
      0x8FCu,
      started,
      1,
      (__int64)L"Trace unthrottled. Type: %d",
      v6,
      -2LL,
      v7[0]);
    if ( started < 0 )
      Microsoft::Diagnostics::CRunningTraceInfo::Clear((Microsoft::Diagnostics::CTraceSlot *)((char *)this + 88));
  }
  else
  {
    started = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x384,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
                (const char *)0x139F);
  }
  if ( v7[1] )
    std::_Ref_count_base::_Decref(v7[1]);
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v8);
  return (unsigned int)started;
}
