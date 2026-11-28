/*
 * XREFs of ?SnapSlotTrace@CAlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_N33_K@Z @ 0x180149880
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z @ 0x18000EC90 (-CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z.c)
 *     ?IsSlotThrottled@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000F6DC (-IsSlotThrottled@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1801460E8 (-FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$shar.c)
 *     ?IsRunningTraceProfileMinTraceDurationMet@CTraceSlot@Diagnostics@Microsoft@@QEBA_N_K@Z @ 0x180146790 (-IsRunningTraceProfileMinTraceDurationMet@CTraceSlot@Diagnostics@Microsoft@@QEBA_N_K@Z.c)
 *     ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x18014699C (-IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     Template_xq @ 0x18014AE70 (Template_xq.c)
 *     ?SaveTraceToFile@CTracer@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18015228C (-SaveTraceToFile@CTracer@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall Microsoft::Diagnostics::CAlternativeSlot::SnapSlotTrace(
        Microsoft::Diagnostics::CAlternativeSlot *this,
        struct _GUID *Src,
        struct _GUID *a3,
        const unsigned __int64 *a4,
        WCHAR *pwsz,
        bool a6,
        bool a7,
        bool a8,
        unsigned __int64 a9)
{
  __int64 result; // rax
  const char *v14; // r9
  LPCGUID v15; // r8
  LPCGUID v16; // r9
  unsigned int v17; // ebx
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  Microsoft::Diagnostics::CTracer *v22; // rdi
  unsigned int v23; // ebx
  __int64 v24; // rdx
  __int64 v25; // rcx
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  _Mtx_t v30; // [rsp+40h] [rbp-2F8h] BYREF
  char v31; // [rsp+48h] [rbp-2F0h]
  std::_Ref_count_base *v32[2]; // [rsp+50h] [rbp-2E8h] BYREF
  __int64 v33[2]; // [rsp+68h] [rbp-2D0h] BYREF
  __int64 v34[3]; // [rsp+78h] [rbp-2C0h] BYREF
  __int128 v35; // [rsp+90h] [rbp-2A8h] BYREF
  __int128 v36; // [rsp+A0h] [rbp-298h] BYREF
  const void *v37[4]; // [rsp+B0h] [rbp-288h] BYREF
  void **v38; // [rsp+D0h] [rbp-268h] BYREF
  int v39[66]; // [rsp+D8h] [rbp-260h] BYREF
  int v40[28]; // [rsp+1E0h] [rbp-158h] BYREF
  _BYTE pData[32]; // [rsp+250h] [rbp-E8h] BYREF
  struct _GUID *v42; // [rsp+270h] [rbp-C8h]
  __int64 v43; // [rsp+278h] [rbp-C0h]
  struct _GUID *v44; // [rsp+280h] [rbp-B8h]
  __int64 v45; // [rsp+288h] [rbp-B0h]
  const unsigned __int64 *v46; // [rsp+290h] [rbp-A8h]
  __int64 v47; // [rsp+298h] [rbp-A0h]
  _BYTE v48[16]; // [rsp+2A0h] [rbp-98h] BYREF
  bool *v49; // [rsp+2B0h] [rbp-88h]
  __int64 v50; // [rsp+2B8h] [rbp-80h]
  bool *v51; // [rsp+2C0h] [rbp-78h]
  __int64 v52; // [rsp+2C8h] [rbp-70h]
  unsigned __int64 *v53; // [rsp+2D0h] [rbp-68h]
  __int64 v54; // [rsp+2D8h] [rbp-60h]
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+0h]

  v34[2] = -2LL;
  try
  {
    if ( *((_BYTE *)this + 608) )
    {
      result = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x7F,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                 (const char *)0xAA);
    }
    else
    {
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        (__int64)&v30,
        (Microsoft::Diagnostics::CAlternativeSlot *)((char *)this + 8));
      if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
      {
        v42 = Src;
        v43 = 16LL;
        v44 = a3;
        v45 = 16LL;
        v46 = a4;
        v47 = 8LL;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v48, pwsz);
        v49 = &a6;
        v50 = 1LL;
        v51 = &a7;
        v52 = 1LL;
        v53 = &a9;
        v54 = 8LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D1894, v15, v16, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( !Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(this, a4)
        || Microsoft::Diagnostics::CTraceSlot::IsSlotThrottled(this) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x92,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
          (const char *)0x87C5100DLL);
        if ( v31 )
        {
          v29 = _Mtx_unlock(v30);
          if ( v29 )
            std::_Throw_C_error(v29);
        }
        result = 2277838861LL;
      }
      else
      {
        *(_OWORD *)v32 = 0LL;
        if ( Microsoft::Diagnostics::CTraceSlot::FindTraceByScenarioIdAndHash(
               (__int64)this,
               (_QWORD *)this + 11,
               (_QWORD *)this + 13,
               (__int64 *)v32,
               0) )
        {
          if ( !a6 || *((_BYTE *)v32[0] + 17) )
          {
            if ( !a7 || *((_BYTE *)v32[0] + 16) )
            {
              if ( !a9 || Microsoft::Diagnostics::CTraceSlot::IsRunningTraceProfileMinTraceDurationMet(this, a9) )
              {
                std::wstring::wstring(v37, pwsz);
                v22 = (Microsoft::Diagnostics::CAlternativeSlot *)((char *)this + 408);
                v23 = Microsoft::Diagnostics::CTracer::SaveTraceToFile((Microsoft::Diagnostics::CAlternativeSlot *)((char *)this + 408));
                std::wstring::_Tidy_deallocate_only((__int64)v37);
                if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
                  Template_xq(v25, v24, *a4, v23);
                if ( (v23 & 0x1FFF0000) == 0x5580000 )
                  Microsoft::Diagnostics::CTracer::CancelTracing(v22, 0);
                if ( (v23 & 0x80000000) == 0 )
                {
                  Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
                    (__int64)&v38,
                    L"AlternativeSlot_AlternativeTraceSnapped_0",
                    0x400000000000LL,
                    0,
                    0,
                    0,
                    0);
                  v38 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
                  v33[0] = (__int64)L"ScenarioId";
                  v33[1] = 10LL;
                  JsonBuilder::AddValue((void **)v39, &v35, 0, (__int64)v40, (char **)v33, 0xFBu, 0x10u, (char *)Src);
                  v34[0] = (__int64)L"ScenarioInstanceId";
                  v34[1] = 18LL;
                  JsonBuilder::AddValue((void **)v39, &v36, 0, (__int64)v40, (char **)v34, 0xFBu, 0x10u, (char *)a3);
                  v27 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
                          (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v38,
                          1);
                  if ( v27 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0xBA,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                      (const char *)(unsigned int)v27);
                  Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v38);
                  if ( v32[1] )
                    std::_Ref_count_base::_Decref(v32[1]);
                  if ( v31 )
                  {
                    v28 = _Mtx_unlock(v30);
                    if ( v28 )
                      std::_Throw_C_error(v28);
                  }
                  result = 0LL;
                }
                else
                {
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    (void *)0xB5,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                    (const char *)v23);
                  if ( v32[1] )
                    std::_Ref_count_base::_Decref(v32[1]);
                  if ( v31 )
                  {
                    v26 = _Mtx_unlock(v30);
                    if ( v26 )
                      std::_Throw_C_error(v26);
                  }
                  result = v23;
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xAA,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                  (const char *)0x87C5102CLL);
                if ( v32[1] )
                  std::_Ref_count_base::_Decref(v32[1]);
                if ( v31 )
                {
                  v21 = _Mtx_unlock(v30);
                  if ( v21 )
                    std::_Throw_C_error(v21);
                }
                result = 2277838892LL;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xA4,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                (const char *)0x87C5100DLL);
              if ( v32[1] )
                std::_Ref_count_base::_Decref(v32[1]);
              if ( v31 )
              {
                v20 = _Mtx_unlock(v30);
                if ( v20 )
                  std::_Throw_C_error(v20);
              }
              result = 2277838861LL;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x9E,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
              (const char *)0x87C5100DLL);
            if ( v32[1] )
              std::_Ref_count_base::_Decref(v32[1]);
            if ( v31 )
            {
              v19 = _Mtx_unlock(v30);
              if ( v19 )
                std::_Throw_C_error(v19);
            }
            result = 2277838861LL;
          }
        }
        else
        {
          v17 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x98,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                  (const char *)0x139F);
          if ( v32[1] )
            std::_Ref_count_base::_Decref(v32[1]);
          if ( v31 )
          {
            v18 = _Mtx_unlock(v30);
            if ( v18 )
              std::_Throw_C_error(v18);
          }
          result = v17;
        }
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xBE,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                           v14);
  }
  return result;
}
