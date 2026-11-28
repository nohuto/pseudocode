/*
 * XREFs of ?SnapSlotTrace@CAlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_N33_K@Z @ 0x1800F4400
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSlotThrottled@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180005EA4 (-IsSlotThrottled@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18001A6B4 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F1F18 (-FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$shar.c)
 *     ?HandleWprErrors@CTraceSlot@Diagnostics@Microsoft@@IEAAXJ@Z @ 0x1800F24B0 (-HandleWprErrors@CTraceSlot@Diagnostics@Microsoft@@IEAAXJ@Z.c)
 *     ?IsRunningTraceProfileMinTraceDurationMet@CTraceSlot@Diagnostics@Microsoft@@QEBA_N_K@Z @ 0x1800F2690 (-IsRunningTraceProfileMinTraceDurationMet@CTraceSlot@Diagnostics@Microsoft@@QEBA_N_K@Z.c)
 *     ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x1800F2874 (-IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     Template_xq @ 0x1800F4D3C (Template_xq.c)
 *     ?SaveTraceToFile@CTracer@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800FAD20 (-SaveTraceToFile@CTracer@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CAlternativeSlot::SnapSlotTrace(
        Microsoft::Diagnostics::CAlternativeSlot *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        const unsigned __int64 *a4,
        WCHAR *pwsz,
        bool a6,
        bool a7,
        bool a8,
        unsigned __int64 a9)
{
  unsigned int v14; // eax
  int v15; // r10d
  LPCGUID v16; // r8
  LPCGUID v17; // r9
  unsigned int v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rcx
  std::_Ref_count_base *v22[2]; // [rsp+40h] [rbp-C0h] BYREF
  char *v23; // [rsp+50h] [rbp-B0h] BYREF
  char v24; // [rsp+58h] [rbp-A8h]
  __int64 v25; // [rsp+60h] [rbp-A0h]
  _QWORD v26[5]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE pData[32]; // [rsp+90h] [rbp-70h] BYREF
  const struct _GUID *v28; // [rsp+B0h] [rbp-50h]
  int v29; // [rsp+B8h] [rbp-48h]
  int v30; // [rsp+BCh] [rbp-44h]
  const struct _GUID *v31; // [rsp+C0h] [rbp-40h]
  int v32; // [rsp+C8h] [rbp-38h]
  int v33; // [rsp+CCh] [rbp-34h]
  const unsigned __int64 *v34; // [rsp+D0h] [rbp-30h]
  int v35; // [rsp+D8h] [rbp-28h]
  int v36; // [rsp+DCh] [rbp-24h]
  _BYTE v37[16]; // [rsp+E0h] [rbp-20h] BYREF
  bool *v38; // [rsp+F0h] [rbp-10h]
  int v39; // [rsp+F8h] [rbp-8h]
  int v40; // [rsp+FCh] [rbp-4h]
  bool *v41; // [rsp+100h] [rbp+0h]
  int v42; // [rsp+108h] [rbp+8h]
  int v43; // [rsp+10Ch] [rbp+Ch]
  unsigned __int64 *v44; // [rsp+110h] [rbp+10h]
  int v45; // [rsp+118h] [rbp+18h]
  int v46; // [rsp+11Ch] [rbp+1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  v25 = -2LL;
  if ( *((_BYTE *)this + 380) )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x7D,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
             (const char *)0xAA);
  v23 = (char *)this + 8;
  v14 = _Mtx_lock((Microsoft::Diagnostics::CAlternativeSlot *)((char *)this + 8));
  std::_Check_C_return(v14);
  v24 = 1;
  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x100002) != 0
    && (qword_1801CD868 & 0x100002) == qword_1801CD868 )
  {
    v28 = a2;
    v29 = 16;
    v30 = 0;
    v31 = a3;
    v32 = 16;
    v33 = 0;
    v34 = a4;
    v35 = 8;
    v36 = 0;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v37, pwsz);
    v38 = &a6;
    v39 = 1;
    v40 = 0;
    v41 = &a7;
    v42 = 1;
    v43 = 0;
    v44 = &a9;
    v45 = v15;
    v46 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180171231, v16, v17, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(this, a4)
    && !Microsoft::Diagnostics::CTraceSlot::IsSlotThrottled(this) )
  {
    *(_OWORD *)v22 = 0LL;
    if ( !Microsoft::Diagnostics::CTraceSlot::FindTraceByScenarioIdAndHash(
            (__int64)this,
            (const struct _GUID *)((char *)this + 88),
            (_QWORD *)this + 13,
            (__int64 *)v22) )
    {
      v18 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x96,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
              (const char *)0x139F);
      goto LABEL_26;
    }
    if ( !a6 || *((_BYTE *)v22[0] + 25) )
    {
      if ( !a7 || *((_BYTE *)v22[0] + 24) )
      {
        if ( !a9 || Microsoft::Diagnostics::CTraceSlot::IsRunningTraceProfileMinTraceDurationMet(this, a9) )
        {
          std::wstring::wstring((char *)v26, (char *)pwsz);
          v18 = Microsoft::Diagnostics::CTracer::SaveTraceToFile((Microsoft::Diagnostics::CAlternativeSlot *)((char *)this + 280));
          std::wstring::_Tidy(v26, 1, 0LL);
          if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
            Template_xq(v21, v20, *a4, v18);
          Microsoft::Diagnostics::CTraceSlot::HandleWprErrors(this, v18);
          if ( (v18 & 0x80000000) == 0 )
          {
            Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
              (__int64)a2,
              (__int64)a3,
              0xDu,
              0x9C4u,
              0,
              1,
              (__int64)L"Alternative trace snapped successfully");
            v18 = 0;
LABEL_26:
            if ( v22[1] )
              std::_Ref_count_base::_Decref(v22[1]);
            goto LABEL_29;
          }
          v19 = 179LL;
        }
        else
        {
          v18 = -2017128404;
          v19 = 168LL;
        }
      }
      else
      {
        v18 = -2017128435;
        v19 = 162LL;
      }
    }
    else
    {
      v18 = -2017128435;
      v19 = 156LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
      (const char *)v18);
    goto LABEL_26;
  }
  v18 = -2017128435;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x90,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
    (const char *)0x87C5100DLL);
LABEL_29:
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v23);
  return v18;
}
