/*
 * XREFs of ?ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010D48C
 * Callers:
 *     ?ThrottleDownToNewCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180108760 (-ThrottleDownToNewCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ThrottleForExclusiveTrace@TraceManager@Diagnostics@Microsoft@@AEAA_NW4TraceSlotType@23@@Z @ 0x1801088A4 (-ThrottleForExclusiveTrace@TraceManager@Diagnostics@Microsoft@@AEAA_NW4TraceSlotType@23@@Z.c)
 *     ?ThrottleLowerPriorityExclusives@TraceManager@Diagnostics@Microsoft@@AEAAXW4TraceSlotType@23@@Z @ 0x180108A94 (-ThrottleLowerPriorityExclusives@TraceManager@Diagnostics@Microsoft@@AEAAXW4TraceSlotType@23@@Z.c)
 *     ?ThrottleLowestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAA_NW4TraceSlotType@23@K@Z @ 0x180108BA4 (-ThrottleLowestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAA_NW4TraceSlotType@23@K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18010BC14 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x18011CEFC (-SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@Di.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::TraceSlot::ThrottleSlot(Microsoft::Diagnostics::TraceSlot *this)
{
  Microsoft::Diagnostics::RunningTraceInfo *v2; // rdi
  unsigned int v3; // ebx
  const char *v4; // r9
  __int64 result; // rax
  int v6; // eax
  int v7; // eax
  int v8; // [rsp+20h] [rbp-2A8h]
  char v9; // [rsp+28h] [rbp-2A0h]
  int v10; // [rsp+40h] [rbp-288h] BYREF
  int v11[2]; // [rsp+48h] [rbp-280h] BYREF
  __int64 v12; // [rsp+50h] [rbp-278h]
  _QWORD v13[2]; // [rsp+60h] [rbp-268h] BYREF
  int v14; // [rsp+70h] [rbp-258h]
  std::_Ref_count_base *v15[2]; // [rsp+80h] [rbp-248h] BYREF
  __int64 v16; // [rsp+90h] [rbp-238h]
  _BYTE v17[8]; // [rsp+A0h] [rbp-228h] BYREF
  _BYTE v18[504]; // [rsp+A8h] [rbp-220h] BYREF
  _BYTE v19[16]; // [rsp+2A0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+0h]

  v16 = -2LL;
  try
  {
    *(_OWORD *)v15 = 0LL;
    v2 = (Microsoft::Diagnostics::TraceSlot *)((char *)this + 8);
    if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
           (__int64)this,
           (__int64)this + 8,
           (_QWORD *)this + 3,
           (__int64)v15,
           0) )
    {
      v13[0] = 0x100000001LL;
      v13[1] = 0x100000001LL;
      v14 = 1;
      v10 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, _QWORD *))(*(_QWORD *)this + 152LL))(
              this,
              v13);
      v9 = 0;
      LOBYTE(v8) = 0;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        v17,
        L"TraceSlot_TraceThrottled_0",
        0x400000000000LL,
        0LL,
        v8,
        v9);
      *(_QWORD *)v11 = L"ScenarioId";
      v12 = 10LL;
      JsonBuilder::AddValue(
        (unsigned int)v18,
        (unsigned int)v13,
        0,
        (unsigned int)v19,
        (__int64)v11,
        251,
        16,
        (__int64)v2);
      *(_QWORD *)v11 = L"ErrorCode";
      v12 = 9LL;
      JsonBuilder::AddValue(
        (unsigned int)v18,
        (unsigned int)v13,
        0,
        (unsigned int)v19,
        (__int64)v11,
        247,
        4,
        (__int64)&v10);
      v10 = *((_DWORD *)this + 138);
      *(_QWORD *)v11 = L"Type";
      v12 = 4LL;
      JsonBuilder::AddValue(
        (unsigned int)v18,
        (unsigned int)v13,
        0,
        (unsigned int)v19,
        (__int64)v11,
        246,
        4,
        (__int64)&v10);
      v6 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
             (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v17,
             1);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          795LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
          (const char *)(unsigned int)v6);
      *((_BYTE *)v2 + 53) = 1;
      v7 = Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry(v2);
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          178LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
          (const char *)(unsigned int)v7);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v17);
      if ( v15[1] )
        std::_Ref_count_base::_Decref(v15[1]);
      result = 0LL;
    }
    else
    {
      v3 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x30F,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
             (const char *)0x139F);
      if ( v15[1] )
        std::_Ref_count_base::_Decref(v15[1]);
      result = v3;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x322,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
                           v4);
  }
  return result;
}
