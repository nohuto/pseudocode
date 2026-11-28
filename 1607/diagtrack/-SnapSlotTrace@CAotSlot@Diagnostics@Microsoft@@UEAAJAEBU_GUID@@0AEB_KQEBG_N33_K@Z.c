/*
 * XREFs of ?SnapSlotTrace@CAotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_N33_K@Z @ 0x1800F5BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSlotThrottled@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180005EA4 (-IsSlotThrottled@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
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
  unsigned int v14; // eax
  int v15; // r10d
  LPCGUID v16; // r8
  LPCGUID v17; // r9
  int v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rcx
  EVENT_DATA_DESCRIPTOR *pData_8[2]; // [rsp+38h] [rbp-D0h] BYREF
  char *v23; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+50h] [rbp-B8h]
  __int64 v25; // [rsp+58h] [rbp-B0h]
  _QWORD v26[5]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE pData[32]; // [rsp+88h] [rbp-80h] BYREF
  const struct _GUID *v28; // [rsp+A8h] [rbp-60h]
  int v29; // [rsp+B0h] [rbp-58h]
  int v30; // [rsp+B4h] [rbp-54h]
  const struct _GUID *v31; // [rsp+B8h] [rbp-50h]
  int v32; // [rsp+C0h] [rbp-48h]
  int v33; // [rsp+C4h] [rbp-44h]
  const unsigned __int64 *v34; // [rsp+C8h] [rbp-40h]
  int v35; // [rsp+D0h] [rbp-38h]
  int v36; // [rsp+D4h] [rbp-34h]
  _BYTE v37[16]; // [rsp+D8h] [rbp-30h] BYREF
  bool *v38; // [rsp+E8h] [rbp-20h]
  int v39; // [rsp+F0h] [rbp-18h]
  int v40; // [rsp+F4h] [rbp-14h]
  bool *v41; // [rsp+F8h] [rbp-10h]
  int v42; // [rsp+100h] [rbp-8h]
  int v43; // [rsp+104h] [rbp-4h]
  unsigned __int64 *v44; // [rsp+108h] [rbp+0h]
  int v45; // [rsp+110h] [rbp+8h]
  int v46; // [rsp+114h] [rbp+Ch]
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  v25 = -2LL;
  if ( *((_BYTE *)this + 380) )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xE8,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
             (const char *)0xAA);
  v23 = (char *)this + 8;
  v14 = _Mtx_lock((Microsoft::Diagnostics::CAotSlot *)((char *)this + 8));
  std::_Check_C_return(v14);
  LOBYTE(v24) = 1;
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
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18017163D, v16, v17, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(this, a4)
    && !Microsoft::Diagnostics::CTraceSlot::IsSlotThrottled(this) )
  {
    *(_OWORD *)pData_8 = 0LL;
    if ( !Microsoft::Diagnostics::CTraceSlot::FindTraceByScenarioIdAndHash(
            (__int64)this,
            (const struct _GUID *)((char *)this + 88),
            (_QWORD *)this + 13,
            (__int64 *)pData_8) )
    {
      v18 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x10B,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
              (const char *)0x139F);
      goto LABEL_26;
    }
    if ( !a6 || *((_BYTE *)pData_8[0] + 25) )
    {
      if ( !a7 || *((_BYTE *)pData_8[0] + 24) )
      {
        if ( !a9 || Microsoft::Diagnostics::CTraceSlot::IsRunningTraceProfileMinTraceDurationMet(this, a9) )
        {
          std::wstring::wstring((char *)v26, (char *)pwsz);
          v18 = Microsoft::Diagnostics::CTracer::SaveTraceToFile((Microsoft::Diagnostics::CAotSlot *)((char *)this + 280));
          std::wstring::_Tidy(v26, 1, 0LL);
          if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
            Template_xq(v21, v20, *a4, v18);
          Microsoft::Diagnostics::CTraceSlot::HandleWprErrors(this, v18);
          if ( v18 >= 0 )
          {
            v18 = 0;
LABEL_26:
            if ( pData_8[1] )
              std::_Ref_count_base::_Decref(pData_8[1]);
            goto LABEL_29;
          }
          v19 = 296LL;
        }
        else
        {
          v18 = -2017128404;
          v19 = 285LL;
        }
      }
      else
      {
        v18 = -2017128435;
        v19 = 279LL;
      }
    }
    else
    {
      v18 = -2017128435;
      v19 = 273LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
      (const char *)(unsigned int)v18);
    goto LABEL_26;
  }
  v18 = -2017128435;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x104,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
    (const char *)0x87C5100DLL);
LABEL_29:
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v23);
  return (unsigned int)v18;
}
