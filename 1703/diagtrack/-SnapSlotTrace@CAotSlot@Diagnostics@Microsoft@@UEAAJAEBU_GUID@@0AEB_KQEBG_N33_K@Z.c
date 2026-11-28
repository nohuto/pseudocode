/*
 * XREFs of ?SnapSlotTrace@CAotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_N33_K@Z @ 0x18014BDD0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z @ 0x18000EC90 (-CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z.c)
 *     ?IsSlotThrottled@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000F6DC (-IsSlotThrottled@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1801460E8 (-FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$shar.c)
 *     ?IsRunningTraceProfileMinTraceDurationMet@CTraceSlot@Diagnostics@Microsoft@@QEBA_N_K@Z @ 0x180146790 (-IsRunningTraceProfileMinTraceDurationMet@CTraceSlot@Diagnostics@Microsoft@@QEBA_N_K@Z.c)
 *     ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x18014699C (-IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     Template_xq @ 0x18014AE70 (Template_xq.c)
 *     ?SaveTraceToFile@CTracer@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18015228C (-SaveTraceToFile@CTracer@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall Microsoft::Diagnostics::CAotSlot::SnapSlotTrace(
        Microsoft::Diagnostics::CAotSlot *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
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
  int v23; // ebx
  __int64 v24; // rdx
  __int64 v25; // rcx
  int v26; // eax
  int v27; // eax
  int v28; // eax
  _Mtx_t v29; // [rsp+30h] [rbp-128h] BYREF
  char v30; // [rsp+38h] [rbp-120h]
  std::_Ref_count_base *v31[2]; // [rsp+40h] [rbp-118h] BYREF
  __int64 v32; // [rsp+58h] [rbp-100h]
  const void *Src[4]; // [rsp+60h] [rbp-F8h] BYREF
  _BYTE pData[32]; // [rsp+80h] [rbp-D8h] BYREF
  const struct _GUID *v35; // [rsp+A0h] [rbp-B8h]
  __int64 v36; // [rsp+A8h] [rbp-B0h]
  const struct _GUID *v37; // [rsp+B0h] [rbp-A8h]
  __int64 v38; // [rsp+B8h] [rbp-A0h]
  const unsigned __int64 *v39; // [rsp+C0h] [rbp-98h]
  __int64 v40; // [rsp+C8h] [rbp-90h]
  _BYTE v41[16]; // [rsp+D0h] [rbp-88h] BYREF
  bool *v42; // [rsp+E0h] [rbp-78h]
  __int64 v43; // [rsp+E8h] [rbp-70h]
  bool *v44; // [rsp+F0h] [rbp-68h]
  __int64 v45; // [rsp+F8h] [rbp-60h]
  unsigned __int64 *v46; // [rsp+100h] [rbp-58h]
  __int64 v47; // [rsp+108h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v32 = -2LL;
  try
  {
    if ( *((_BYTE *)this + 608) )
    {
      result = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0xEF,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                 (const char *)0xAA);
    }
    else
    {
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        (__int64)&v29,
        (Microsoft::Diagnostics::CAotSlot *)((char *)this + 8));
      if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
      {
        v35 = a2;
        v36 = 16LL;
        v37 = a3;
        v38 = 16LL;
        v39 = a4;
        v40 = 8LL;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v41, pwsz);
        v42 = &a6;
        v43 = 1LL;
        v44 = &a7;
        v45 = 1LL;
        v46 = &a9;
        v47 = 8LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D1D08, v15, v16, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( !Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(this, a4)
        || Microsoft::Diagnostics::CTraceSlot::IsSlotThrottled(this) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x10B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
          (const char *)0x87C5100DLL);
        if ( v30 )
        {
          v28 = _Mtx_unlock(v29);
          if ( v28 )
            std::_Throw_C_error(v28);
        }
        result = 2277838861LL;
      }
      else
      {
        *(_OWORD *)v31 = 0LL;
        if ( Microsoft::Diagnostics::CTraceSlot::FindTraceByScenarioIdAndHash(
               (__int64)this,
               (_QWORD *)this + 11,
               (_QWORD *)this + 13,
               (__int64 *)v31,
               0) )
        {
          if ( !a6 || *((_BYTE *)v31[0] + 17) )
          {
            if ( !a7 || *((_BYTE *)v31[0] + 16) )
            {
              if ( !a9 || Microsoft::Diagnostics::CTraceSlot::IsRunningTraceProfileMinTraceDurationMet(this, a9) )
              {
                std::wstring::wstring(Src, pwsz);
                v22 = (Microsoft::Diagnostics::CAotSlot *)((char *)this + 408);
                v23 = Microsoft::Diagnostics::CTracer::SaveTraceToFile((Microsoft::Diagnostics::CAotSlot *)((char *)this + 408));
                std::wstring::_Tidy_deallocate_only((__int64)Src);
                if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
                  Template_xq(v25, v24, *a4, v23);
                if ( (v23 & 0x1FFF0000) == 0x5580000 )
                  Microsoft::Diagnostics::CTracer::CancelTracing(v22, 0);
                if ( v23 >= 0 )
                {
                  if ( v31[1] )
                    std::_Ref_count_base::_Decref(v31[1]);
                  if ( v30 )
                  {
                    v27 = _Mtx_unlock(v29);
                    if ( v27 )
                      std::_Throw_C_error(v27);
                  }
                  result = 0LL;
                }
                else
                {
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    (void *)0x12F,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                    (const char *)(unsigned int)v23);
                  if ( v31[1] )
                    std::_Ref_count_base::_Decref(v31[1]);
                  if ( v30 )
                  {
                    v26 = _Mtx_unlock(v29);
                    if ( v26 )
                      std::_Throw_C_error(v26);
                  }
                  result = (unsigned int)v23;
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x124,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                  (const char *)0x87C5102CLL);
                if ( v31[1] )
                  std::_Ref_count_base::_Decref(v31[1]);
                if ( v30 )
                {
                  v21 = _Mtx_unlock(v29);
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
                (void *)0x11E,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                (const char *)0x87C5100DLL);
              if ( v31[1] )
                std::_Ref_count_base::_Decref(v31[1]);
              if ( v30 )
              {
                v20 = _Mtx_unlock(v29);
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
              (void *)0x118,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
              (const char *)0x87C5100DLL);
            if ( v31[1] )
              std::_Ref_count_base::_Decref(v31[1]);
            if ( v30 )
            {
              v19 = _Mtx_unlock(v29);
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
                  (void *)0x112,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                  (const char *)0x139F);
          if ( v31[1] )
            std::_Ref_count_base::_Decref(v31[1]);
          if ( v30 )
          {
            v18 = _Mtx_unlock(v29);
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
                           (void *)0x133,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                           v14);
  }
  return result;
}
