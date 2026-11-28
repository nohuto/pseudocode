/*
 * XREFs of ?UnthrottleSlot@CTraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x180147A28
 * Callers:
 *     ?UnthrottleHighestPriorityTraces@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180144390 (-UnthrottleHighestPriorityTraces@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?Clear@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800190B0 (-Clear@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1801460E8 (-FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$shar.c)
 *     ?StartTracingHelper@CTraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1801473EC (-StartTracingHelper@CTraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheT.c)
 *     ?SaveToRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x180150E48 (-SaveToRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@D.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CTraceSlot::UnthrottleSlot(Microsoft::Diagnostics::CTraceSlot *this)
{
  Microsoft::Diagnostics::CRunningTraceInfo *v2; // rbx
  unsigned int v3; // edi
  int v4; // eax
  int v5; // eax
  int v6; // eax
  __int64 Src; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v9; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v10; // [rsp+58h] [rbp-B0h]
  int v11; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v12; // [rsp+68h] [rbp-A0h] BYREF
  _Mtx_t v13; // [rsp+78h] [rbp-90h] BYREF
  char v14; // [rsp+80h] [rbp-88h]
  __int128 v15; // [rsp+88h] [rbp-80h] BYREF
  __int64 v16; // [rsp+98h] [rbp-70h]
  void **v17; // [rsp+A8h] [rbp-60h] BYREF
  int v18[66]; // [rsp+B0h] [rbp-58h] BYREF
  int v19[28]; // [rsp+1B8h] [rbp+B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+240h] [rbp+138h]

  v16 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v13,
    (Microsoft::Diagnostics::CTraceSlot *)((char *)this + 8));
  v12 = 0LL;
  v2 = (Microsoft::Diagnostics::CTraceSlot *)((char *)this + 88);
  if ( Microsoft::Diagnostics::CTraceSlot::FindTraceByScenarioIdAndHash(
         (__int64)this,
         (_QWORD *)this + 11,
         (_QWORD *)this + 13,
         (__int64 *)&v12,
         0) )
  {
    *((_BYTE *)this + 141) = 0;
    v4 = Microsoft::Diagnostics::CRunningTraceInfo::SaveToRegistry((char *)this + 88, &v12);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xC9,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)v4);
    LODWORD(Src) = Microsoft::Diagnostics::CTraceSlot::StartTracingHelper(
                     this,
                     (const struct _GUID *)((char *)this + 88),
                     1,
                     (__int64)&v12,
                     0);
    Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
      (__int64)&v17,
      L"TraceSlot_TraceUnthrottled_0",
      0x400000000000LL,
      0,
      0,
      0,
      0);
    v17 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
    v9 = (__int64)L"ScenarioId";
    v10 = 10LL;
    JsonBuilder::AddValue((void **)v18, &v15, 0, (__int64)v19, (char **)&v9, 0xFBu, 0x10u, (char *)this + 88);
    v9 = (__int64)L"ErrorCode";
    v10 = 9LL;
    JsonBuilder::AddValue((void **)v18, &v15, 0, (__int64)v19, (char **)&v9, 0xF7u, 4u, (char *)&Src);
    v11 = *((_DWORD *)this + 153);
    v9 = (__int64)L"Type";
    v10 = 4LL;
    JsonBuilder::AddValue((void **)v18, &v15, 0, (__int64)v19, (char **)&v9, 0xF6u, 4u, (char *)&v11);
    v5 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
           (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v17,
           1);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x35C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
        (const char *)(unsigned int)v5);
    v3 = Src;
    if ( (int)Src < 0 )
      Microsoft::Diagnostics::CRunningTraceInfo::Clear(v2);
    Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v17);
  }
  else
  {
    v3 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x34F,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
           (const char *)0x139F);
  }
  if ( *((_QWORD *)&v12 + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v12 + 1));
  if ( v14 )
  {
    v6 = _Mtx_unlock(v13);
    if ( v6 )
      std::_Throw_C_error(v6);
  }
  return v3;
}
