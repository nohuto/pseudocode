/*
 * XREFs of ?StartSlotTrace@CAlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x18014A120
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000FD4C (-IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1801460E8 (-FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$shar.c)
 *     ?StartTracingHelper@CTraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1801473EC (-StartTracingHelper@CTraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheT.c)
 *     ?TryPreemptTrace@CAlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0W4TracePriority@23@@Z @ 0x18014AA98 (-TryPreemptTrace@CAlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0W4TracePriority@23@@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Diagnostics::CAlternativeSlot::StartSlotTrace(
        Microsoft::Diagnostics::CAlternativeSlot *this,
        struct _GUID *Src,
        struct _GUID *a3,
        unsigned __int64 *a4)
{
  __int64 result; // rax
  const char *v9; // r9
  int v10; // eax
  bool IsSlotOwned; // al
  const struct _GUID *v12; // rdi
  int v13; // eax
  int v14; // eax
  int v15; // eax
  unsigned int v16; // esi
  int v17; // eax
  int started; // eax
  unsigned int v19; // ebx
  int v20; // eax
  int v21; // eax
  int v22; // eax
  _Mtx_t v23; // [rsp+40h] [rbp-408h] BYREF
  char v24; // [rsp+48h] [rbp-400h]
  std::_Ref_count_base *v25[2]; // [rsp+50h] [rbp-3F8h] BYREF
  __int64 v26[2]; // [rsp+68h] [rbp-3E0h] BYREF
  __int64 v27[2]; // [rsp+78h] [rbp-3D0h] BYREF
  __int64 v28[2]; // [rsp+88h] [rbp-3C0h] BYREF
  __int64 v29[2]; // [rsp+98h] [rbp-3B0h] BYREF
  __int64 v30[3]; // [rsp+A8h] [rbp-3A0h] BYREF
  __int128 v31; // [rsp+C0h] [rbp-388h] BYREF
  __int128 v32; // [rsp+D0h] [rbp-378h] BYREF
  __int128 v33; // [rsp+E0h] [rbp-368h] BYREF
  __int128 v34; // [rsp+F0h] [rbp-358h] BYREF
  __int128 v35; // [rsp+100h] [rbp-348h] BYREF
  void **v36; // [rsp+110h] [rbp-338h] BYREF
  int v37[66]; // [rsp+118h] [rbp-330h] BYREF
  int v38[28]; // [rsp+220h] [rbp-228h] BYREF
  void **v39; // [rsp+290h] [rbp-1B8h] BYREF
  int v40[66]; // [rsp+298h] [rbp-1B0h] BYREF
  int v41[28]; // [rsp+3A0h] [rbp-A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+448h] [rbp+0h]

  v30[2] = -2LL;
  try
  {
    if ( *((_BYTE *)this + 608) )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x2B,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
               (const char *)0xAA);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v23,
      (Microsoft::Diagnostics::CAlternativeSlot *)((char *)this + 8));
    *(_OWORD *)v25 = 0LL;
    if ( !Microsoft::Diagnostics::CTraceSlot::FindTraceByScenarioIdAndHash((__int64)this, Src, a4, (__int64 *)v25, 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x35,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
        (const char *)0x87C51006LL);
      if ( v25[1] )
        std::_Ref_count_base::_Decref(v25[1]);
      if ( v24 )
      {
        v10 = _Mtx_unlock(v23);
        if ( v10 )
          std::_Throw_C_error(v10);
      }
      return 2277838854LL;
    }
    IsSlotOwned = Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(this);
    v12 = (const struct _GUID *)v25[0];
    if ( !IsSlotOwned )
      goto LABEL_28;
    if ( *((_QWORD *)this + 13) == *((_QWORD *)v25[0] + 5) )
    {
      Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
        (__int64)&v36,
        L"AlternativeSlot_AlternativeTraceAlreadyRunning_0",
        0x400000000000LL,
        0,
        0,
        0,
        0);
      v36 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
      v26[0] = (__int64)L"ScenarioId";
      v26[1] = 10LL;
      JsonBuilder::AddValue((void **)v37, &v31, 0, (__int64)v38, (char **)v26, 0xFBu, 0x10u, (char *)Src);
      v27[0] = (__int64)L"ScenarioInstanceId";
      v27[1] = 18LL;
      JsonBuilder::AddValue((void **)v37, &v32, 0, (__int64)v38, (char **)v27, 0xFBu, 0x10u, (char *)a3);
      v28[0] = (__int64)L"OwnerScenario";
      v28[1] = 13LL;
      JsonBuilder::AddValue((void **)v37, &v33, 0, (__int64)v38, (char **)v28, 0xFBu, 0x10u, (char *)this + 88);
      v13 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
              (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v36,
              1);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x46,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
          (const char *)(unsigned int)v13);
      Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v36);
      if ( v25[1] )
        std::_Ref_count_base::_Decref(v25[1]);
      if ( v24 )
      {
        v14 = _Mtx_unlock(v23);
        if ( v14 )
          std::_Throw_C_error(v14);
      }
      return 0LL;
    }
    v15 = Microsoft::Diagnostics::CAlternativeSlot::TryPreemptTrace(this, Src, a3, *((unsigned int *)v25[0] + 8));
    v16 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x4B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
        (const char *)(unsigned int)v15);
      if ( v25[1] )
        std::_Ref_count_base::_Decref(v25[1]);
      if ( v24 )
      {
        v17 = _Mtx_unlock(v23);
        if ( v17 )
          std::_Throw_C_error(v17);
      }
      result = v16;
    }
    else
    {
LABEL_28:
      started = Microsoft::Diagnostics::CTraceSlot::StartTracingHelper(this, v12, 0, (__int64)v25, 0);
      v19 = started;
      if ( started >= 0 )
      {
        Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
          (__int64)&v39,
          L"AlternativeSlot_AlternativeTraceStarted_0",
          0x400000000000LL,
          0,
          0,
          0,
          0);
        v39 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
        v29[0] = (__int64)L"ScenarioId";
        v29[1] = 10LL;
        JsonBuilder::AddValue((void **)v40, &v34, 0, (__int64)v41, (char **)v29, 0xFBu, 0x10u, (char *)Src);
        v30[0] = (__int64)L"ScenarioInstanceId";
        v30[1] = 18LL;
        JsonBuilder::AddValue((void **)v40, &v35, 0, (__int64)v41, (char **)v30, 0xFBu, 0x10u, (char *)a3);
        v21 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
                (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v39,
                1);
        if ( v21 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x54,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
            (const char *)(unsigned int)v21);
        Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v39);
        if ( v25[1] )
          std::_Ref_count_base::_Decref(v25[1]);
        if ( v24 )
        {
          v22 = _Mtx_unlock(v23);
          if ( v22 )
            std::_Throw_C_error(v22);
        }
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x4F,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
          (const char *)(unsigned int)started);
        if ( v25[1] )
          std::_Ref_count_base::_Decref(v25[1]);
        if ( v24 )
        {
          v20 = _Mtx_unlock(v23);
          if ( v20 )
            std::_Throw_C_error(v20);
        }
        result = v19;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x58,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                           v9);
  }
  return result;
}
