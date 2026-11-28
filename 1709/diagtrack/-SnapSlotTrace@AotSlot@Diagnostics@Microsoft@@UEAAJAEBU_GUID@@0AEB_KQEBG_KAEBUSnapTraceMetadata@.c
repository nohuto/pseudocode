/*
 * XREFs of ?SnapSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_KAEBUSnapTraceMetadata@23@@Z @ 0x180116020
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18010BC14 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?IsRunningTraceProfileMinTraceDurationMet@TraceSlot@Diagnostics@Microsoft@@QEBA_N_K@Z @ 0x18010BFF4 (-IsRunningTraceProfileMinTraceDurationMet@TraceSlot@Diagnostics@Microsoft@@QEBA_N_K@Z.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z @ 0x18010E86C (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z.c)
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18010FCD4 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::AotSlot::SnapSlotTrace(
        WCHAR *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        const unsigned __int64 *a4,
        WCHAR *pwsz,
        unsigned __int64 a6,
        const struct Microsoft::Diagnostics::SnapTraceMetadata *a7)
{
  const struct Microsoft::Diagnostics::SnapTraceMetadata *v9; // rdi
  __int64 result; // rax
  const GUID *v11; // r9
  __int64 v12; // r9
  __int64 v13; // r10
  LPCGUID v14; // r8
  LPCGUID v15; // r9
  unsigned int v16; // ebx
  char *v17; // rsi
  int v18; // ebx
  const GUID *v19; // r8
  int v20; // [rsp+30h] [rbp-148h] BYREF
  std::_Ref_count_base *v21[2]; // [rsp+38h] [rbp-140h] BYREF
  __int64 v22; // [rsp+48h] [rbp-130h]
  const void *v23[4]; // [rsp+50h] [rbp-128h] BYREF
  char pData[32]; // [rsp+70h] [rbp-108h] BYREF
  __int64 v25; // [rsp+90h] [rbp-E8h]
  __int64 v26; // [rsp+98h] [rbp-E0h]
  __int64 v27; // [rsp+A0h] [rbp-D8h]
  __int64 v28; // [rsp+A8h] [rbp-D0h]
  const unsigned __int64 *v29; // [rsp+B0h] [rbp-C8h]
  __int64 v30; // [rsp+B8h] [rbp-C0h]
  char v31[16]; // [rsp+C0h] [rbp-B8h] BYREF
  const struct Microsoft::Diagnostics::SnapTraceMetadata *v32; // [rsp+D0h] [rbp-A8h]
  __int64 v33; // [rsp+D8h] [rbp-A0h]
  char *v34; // [rsp+E0h] [rbp-98h]
  __int64 v35; // [rsp+E8h] [rbp-90h]
  char *v36; // [rsp+F0h] [rbp-88h]
  __int64 v37; // [rsp+F8h] [rbp-80h]
  unsigned __int64 *v38; // [rsp+100h] [rbp-78h]
  __int64 v39; // [rsp+108h] [rbp-70h]
  char v40[32]; // [rsp+110h] [rbp-68h] BYREF
  const unsigned __int64 *v41; // [rsp+130h] [rbp-48h]
  __int64 v42; // [rsp+138h] [rbp-40h]
  int *v43; // [rsp+140h] [rbp-38h]
  __int64 v44; // [rsp+148h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  v22 = -2LL;
  v9 = a7;
  try
  {
    if ( *((_BYTE *)this + 544) )
    {
      result = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0xF9,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                 (const char *)0xAA);
    }
    else
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x44uLL) )
      {
        v25 = v13;
        v26 = 16LL;
        v27 = v12;
        v28 = 16LL;
        v29 = a4;
        v30 = 8LL;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v31, pwsz);
        v32 = v9;
        v33 = 1LL;
        v34 = (char *)v9 + 1;
        v35 = 1LL;
        v36 = (char *)v9 + 2;
        v37 = 1LL;
        v38 = &a6;
        v39 = 8LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E8D04, v14, v15, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( *((_QWORD *)this + 3) != *a4 || *((_BYTE *)this + 61) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x114,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
          (const char *)0x87C5100DLL);
        result = 2277838861LL;
      }
      else
      {
        *(_OWORD *)v21 = 0LL;
        if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
               (__int64)this,
               (__int64)(this + 4),
               (_QWORD *)this + 3,
               (__int64)v21,
               0) )
        {
          if ( !*(_BYTE *)v9 || *((_BYTE *)v21[0] + 17) )
          {
            if ( !*((_BYTE *)v9 + 1) || *((_BYTE *)v21[0] + 16) )
            {
              if ( !a6
                || Microsoft::Diagnostics::TraceSlot::IsRunningTraceProfileMinTraceDurationMet(
                     (Microsoft::Diagnostics::TraceSlot *)this,
                     a6) )
              {
                std::wstring::wstring((char *)v23, pwsz);
                v17 = (char *)(this + 164);
                v18 = Microsoft::Diagnostics::Tracer::SaveTraceToFile(this + 164, v23, *((_BYTE *)v9 + 2));
                std::wstring::_Tidy_deallocate((__int64)v23);
                if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x44uLL) )
                {
                  v41 = a4;
                  v42 = 8LL;
                  v20 = v18;
                  v43 = &v20;
                  v44 = 4LL;
                  TlgWrite(
                    (TraceLoggingHProvider)&hProvider,
                    &unk_1801E88B8,
                    v19,
                    v11,
                    4u,
                    (EVENT_DATA_DESCRIPTOR *)v40);
                }
                if ( (v18 & 0x1FFF0000) == 0x5580000 )
                  Microsoft::Diagnostics::Tracer::CancelTracing((__int64)v17, 0);
                if ( v18 >= 0 )
                {
                  if ( v21[1] )
                    std::_Ref_count_base::_Decref(v21[1]);
                  result = 0LL;
                }
                else
                {
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    (void *)0x13E,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                    (const char *)(unsigned int)v18);
                  if ( v21[1] )
                    std::_Ref_count_base::_Decref(v21[1]);
                  result = (unsigned int)v18;
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x12D,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                  (const char *)0x87C5102CLL);
                if ( v21[1] )
                  std::_Ref_count_base::_Decref(v21[1]);
                result = 2277838892LL;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x127,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                (const char *)0x87C5100DLL);
              if ( v21[1] )
                std::_Ref_count_base::_Decref(v21[1]);
              result = 2277838861LL;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x121,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
              (const char *)0x87C5100DLL);
            if ( v21[1] )
              std::_Ref_count_base::_Decref(v21[1]);
            result = 2277838861LL;
          }
        }
        else
        {
          v16 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x11B,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                  (const char *)0x139F);
          if ( v21[1] )
            std::_Ref_count_base::_Decref(v21[1]);
          result = v16;
        }
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x141,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                           (const char *)v11);
  }
  return result;
}
