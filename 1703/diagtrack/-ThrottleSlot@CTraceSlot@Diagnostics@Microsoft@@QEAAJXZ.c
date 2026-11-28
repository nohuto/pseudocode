/*
 * XREFs of ?ThrottleSlot@CTraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x180147694
 * Callers:
 *     ?ThrottleDownToNewCap@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180143BE0 (-ThrottleDownToNewCap@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ThrottleForExclusiveTrace@CTraceManager@Diagnostics@Microsoft@@AEAA_NW4TraceSlotType@23@@Z @ 0x180143D6C (-ThrottleForExclusiveTrace@CTraceManager@Diagnostics@Microsoft@@AEAA_NW4TraceSlotType@23@@Z.c)
 *     ?ThrottleLowerPriorityExclusives@CTraceManager@Diagnostics@Microsoft@@AEAAXW4TraceSlotType@23@@Z @ 0x180143FA4 (-ThrottleLowerPriorityExclusives@CTraceManager@Diagnostics@Microsoft@@AEAAXW4TraceSlotType@23@@Z.c)
 *     ?ThrottleLowestPriorityTraces@CTraceManager@Diagnostics@Microsoft@@AEAA_NW4TraceSlotType@23@K@Z @ 0x1801440B8 (-ThrottleLowestPriorityTraces@CTraceManager@Diagnostics@Microsoft@@AEAA_NW4TraceSlotType@23@K@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1801460E8 (-FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$shar.c)
 *     ?SaveToRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x180150E48 (-SaveToRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@D.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::CTraceSlot::ThrottleSlot(Microsoft::Diagnostics::CTraceSlot *this)
{
  unsigned int v2; // ebx
  const char *v3; // r9
  int v4; // eax
  __int64 result; // rax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  char Src[8]; // [rsp+40h] [rbp-208h] BYREF
  __int64 v10; // [rsp+48h] [rbp-200h] BYREF
  __int64 v11; // [rsp+50h] [rbp-1F8h]
  int v12[4]; // [rsp+60h] [rbp-1E8h] BYREF
  int v13; // [rsp+70h] [rbp-1D8h]
  std::_Ref_count_base *v14[2]; // [rsp+80h] [rbp-1C8h] BYREF
  _Mtx_t v15; // [rsp+90h] [rbp-1B8h] BYREF
  char v16; // [rsp+98h] [rbp-1B0h]
  __int64 v17; // [rsp+A0h] [rbp-1A8h]
  void **v18; // [rsp+B0h] [rbp-198h] BYREF
  int v19[66]; // [rsp+B8h] [rbp-190h] BYREF
  int v20[28]; // [rsp+1C0h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  v17 = -2LL;
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v15,
      (Microsoft::Diagnostics::CTraceSlot *)((char *)this + 8));
    *(_OWORD *)v14 = 0LL;
    if ( Microsoft::Diagnostics::CTraceSlot::FindTraceByScenarioIdAndHash(
           (__int64)this,
           (_QWORD *)this + 11,
           (_QWORD *)this + 13,
           (__int64 *)v14,
           0) )
    {
      v12[0] = 1;
      v12[1] = 1;
      v12[2] = 1;
      v12[3] = 1;
      v13 = 1;
      *(_DWORD *)Src = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::CTraceSlot *, int *))(*(_QWORD *)this + 136LL))(
                         this,
                         v12);
      Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
        (__int64)&v18,
        L"TraceSlot_TraceThrottled_0",
        0x400000000000LL,
        0,
        0,
        0,
        0);
      v18 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
      v10 = (__int64)L"ScenarioId";
      v11 = 10LL;
      JsonBuilder::AddValue((void **)v19, v12, 0, (__int64)v20, (char **)&v10, 0xFBu, 0x10u, (char *)this + 88);
      v10 = (__int64)L"ErrorCode";
      v11 = 9LL;
      JsonBuilder::AddValue((void **)v19, v12, 0, (__int64)v20, (char **)&v10, 0xF7u, 4u, Src);
      *(_DWORD *)Src = *((_DWORD *)this + 153);
      v10 = (__int64)L"Type";
      v11 = 4LL;
      JsonBuilder::AddValue((void **)v19, v12, 0, (__int64)v20, (char **)&v10, 0xF6u, 4u, Src);
      v6 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
             (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v18,
             1);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x339,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
          (const char *)(unsigned int)v6);
      *((_BYTE *)this + 141) = 1;
      v7 = Microsoft::Diagnostics::CRunningTraceInfo::SaveToRegistry((char *)this + 88, v14);
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xBC,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
          (const char *)(unsigned int)v7);
      Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v18);
      if ( v14[1] )
        std::_Ref_count_base::_Decref(v14[1]);
      if ( v16 )
      {
        v8 = _Mtx_unlock(v15);
        if ( v8 )
          std::_Throw_C_error(v8);
      }
      result = 0LL;
    }
    else
    {
      v2 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x32D,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
             (const char *)0x139F);
      if ( v14[1] )
        std::_Ref_count_base::_Decref(v14[1]);
      if ( v16 )
      {
        v4 = _Mtx_unlock(v15);
        if ( v4 )
          std::_Throw_C_error(v4);
      }
      result = v2;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x340,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
                           v3);
  }
  return result;
}
