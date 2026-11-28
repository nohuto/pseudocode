/*
 * XREFs of ?SnapSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_KAEBUSnapTraceMetadata@23@@Z @ 0x18011B1A0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18010BC14 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z @ 0x18010E86C (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z.c)
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18010FCD4 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SelfDiagSlot::SnapSlotTrace(
        WCHAR *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        const unsigned __int64 *a4,
        WCHAR *pwsz,
        unsigned __int64 a6,
        const struct Microsoft::Diagnostics::SnapTraceMetadata *a7)
{
  __int64 result; // rax
  const GUID *v9; // r9
  int v10; // edx
  __int64 v11; // r9
  __int64 v12; // r10
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  char *v15; // rsi
  unsigned int v16; // ebx
  char *v17; // rdi
  int v18; // ebx
  const GUID *v19; // r8
  int v20; // [rsp+30h] [rbp-E8h] BYREF
  std::_Ref_count_base *v21[2]; // [rsp+38h] [rbp-E0h] BYREF
  __int64 v22; // [rsp+48h] [rbp-D0h]
  const void *v23[4]; // [rsp+50h] [rbp-C8h] BYREF
  char v24[32]; // [rsp+70h] [rbp-A8h] BYREF
  char *v25; // [rsp+90h] [rbp-88h]
  int v26; // [rsp+98h] [rbp-80h]
  int v27; // [rsp+9Ch] [rbp-7Ch]
  int *v28; // [rsp+A0h] [rbp-78h]
  int v29; // [rsp+A8h] [rbp-70h]
  int v30; // [rsp+ACh] [rbp-6Ch]
  char pData[32]; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v32; // [rsp+D0h] [rbp-48h]
  int v33; // [rsp+D8h] [rbp-40h]
  int v34; // [rsp+DCh] [rbp-3Ch]
  __int64 v35; // [rsp+E0h] [rbp-38h]
  int v36; // [rsp+E8h] [rbp-30h]
  int v37; // [rsp+ECh] [rbp-2Ch]
  char v38[16]; // [rsp+F0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v22 = -2LL;
  try
  {
    if ( *((_BYTE *)this + 544) )
    {
      result = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0xB5,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
                 (const char *)0xAA);
    }
    else
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x44uLL) )
      {
        v32 = v12;
        v33 = v10 - 52;
        v34 = 0;
        v35 = v11;
        v36 = v10 - 52;
        v37 = 0;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v38, pwsz);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E9274, v13, v14, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      *(_OWORD *)v21 = 0LL;
      v15 = (char *)(this + 12);
      if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
             (__int64)this,
             (__int64)(this + 4),
             (_QWORD *)this + 3,
             (__int64)v21,
             0) )
      {
        std::wstring::wstring((char *)v23, pwsz);
        v17 = (char *)(this + 164);
        v18 = Microsoft::Diagnostics::Tracer::SaveTraceToFile(this + 164, v23, *((_BYTE *)a7 + 2));
        std::wstring::_Tidy_deallocate((__int64)v23);
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x44uLL) )
        {
          v25 = v15;
          v26 = 8;
          v27 = 0;
          v20 = v18;
          v28 = &v20;
          v29 = 4;
          v30 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E88B8, v19, v9, 4u, (EVENT_DATA_DESCRIPTOR *)v24);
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
            (void *)0xD9,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
            (const char *)(unsigned int)v18);
          if ( v21[1] )
            std::_Ref_count_base::_Decref(v21[1]);
          result = (unsigned int)v18;
        }
      }
      else
      {
        v16 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0xC8,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
                (const char *)0x139F);
        if ( v21[1] )
          std::_Ref_count_base::_Decref(v21[1]);
        result = v16;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xDD,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
                           (const char *)v9);
  }
  return result;
}
