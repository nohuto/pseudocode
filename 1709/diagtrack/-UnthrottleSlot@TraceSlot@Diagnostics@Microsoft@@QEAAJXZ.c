/*
 * XREFs of ?UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010D7A0
 * Callers:
 *     ?UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180108E08 (-UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@K@Z @ 0x180107B50 (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@K@Z.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18010BC14 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@AEAK_N@Z @ 0x18010CE74 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 *     ?Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x18011BD04 (-Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x18011CEFC (-SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@Di.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::TraceSlot::UnthrottleSlot(Microsoft::Diagnostics::TraceSlot *this)
{
  Microsoft::Diagnostics::RunningTraceInfo *v2; // rbx
  unsigned int v3; // ebx
  int v4; // eax
  int v5; // eax
  unsigned int v7; // [rsp+28h] [rbp-E0h]
  char v8[4]; // [rsp+30h] [rbp-D8h]
  unsigned int v9; // [rsp+48h] [rbp-C0h] BYREF
  int started; // [rsp+4Ch] [rbp-BCh] BYREF
  int v11[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v12; // [rsp+58h] [rbp-B0h]
  __int128 v13; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v14[16]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v15; // [rsp+80h] [rbp-88h]
  _BYTE v16[8]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v17[504]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v18[16]; // [rsp+288h] [rbp+180h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B0h] [rbp+1A8h]

  v15 = -2LL;
  v9 = 0;
  v13 = 0LL;
  v2 = (Microsoft::Diagnostics::TraceSlot *)((char *)this + 8);
  if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
         (__int64)this,
         (__int64)this + 8,
         (_QWORD *)this + 3,
         (__int64)&v13,
         0) )
  {
    *((_BYTE *)v2 + 53) = 0;
    v4 = Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry(v2);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        191LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)v4);
    started = Microsoft::Diagnostics::TraceSlot::StartTracingHelper(
                this,
                (const struct _GUID *)v2,
                1,
                (__int64)&v13,
                &v9,
                0);
    if ( started < 0 )
      Microsoft::Diagnostics::RunningTraceInfo::Clear(v2);
    else
      Microsoft::Diagnostics::TraceManager::OnAfterTraceStarted(
        (__int64)*(&xmmword_18026EAD8 + 1),
        *((_DWORD *)this + 138),
        v9);
    v8[0] = 0;
    LOBYTE(v7) = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      v16,
      L"TraceSlot_TraceUnthrottled_0",
      0x400000000000LL,
      0LL,
      v7,
      *(_DWORD *)v8);
    *(_QWORD *)v11 = L"ScenarioId";
    v12 = 10LL;
    JsonBuilder::AddValue(
      (unsigned int)v17,
      (unsigned int)v14,
      0,
      (unsigned int)v18,
      (__int64)v11,
      251,
      16,
      (__int64)v2);
    *(_QWORD *)v11 = L"ErrorCode";
    v12 = 9LL;
    JsonBuilder::AddValue(
      (unsigned int)v17,
      (unsigned int)v14,
      0,
      (unsigned int)v18,
      (__int64)v11,
      247,
      4,
      (__int64)&started);
    v9 = *((_DWORD *)this + 138);
    *(_QWORD *)v11 = L"Type";
    v12 = 4LL;
    JsonBuilder::AddValue(
      (unsigned int)v17,
      (unsigned int)v14,
      0,
      (unsigned int)v18,
      (__int64)v11,
      246,
      4,
      (__int64)&v9);
    v5 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v16,
           1);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        840LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
        (const char *)(unsigned int)v5);
    v3 = started;
    if ( started < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x34A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
        (const char *)(unsigned int)started);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v16);
  }
  else
  {
    v3 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x332,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
           (const char *)0x139F);
  }
  if ( *((_QWORD *)&v13 + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v13 + 1));
  return v3;
}
