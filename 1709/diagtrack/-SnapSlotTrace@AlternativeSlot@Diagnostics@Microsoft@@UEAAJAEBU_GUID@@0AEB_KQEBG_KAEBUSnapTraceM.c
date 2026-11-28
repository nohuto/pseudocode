/*
 * XREFs of ?SnapSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_KAEBUSnapTraceMetadata@23@@Z @ 0x180112780
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18010BC14 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?IsRunningTraceProfileMinTraceDurationMet@TraceSlot@Diagnostics@Microsoft@@QEBA_N_K@Z @ 0x18010BFF4 (-IsRunningTraceProfileMinTraceDurationMet@TraceSlot@Diagnostics@Microsoft@@QEBA_N_K@Z.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z @ 0x18010E86C (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z.c)
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18010FCD4 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?SnapHeapSnapshotOnDemand@Tracer@Diagnostics@Microsoft@@QEAAJPEBK@Z @ 0x180110694 (-SnapHeapSnapshotOnDemand@Tracer@Diagnostics@Microsoft@@QEAAJPEBK@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::AlternativeSlot::SnapSlotTrace(
        Microsoft::Diagnostics::AlternativeSlot *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        const unsigned __int64 *a4,
        unsigned __int16 *a5,
        unsigned __int64 a6,
        const struct Microsoft::Diagnostics::SnapTraceMetadata *a7)
{
  const struct Microsoft::Diagnostics::SnapTraceMetadata *v10; // r13
  __int64 result; // rax
  const char *v12; // r9
  const WCHAR *v13; // r9
  __int64 v14; // r10
  LPCGUID v15; // r8
  LPCGUID v16; // r9
  unsigned int v17; // ebx
  __int64 v18; // rax
  unsigned int v19; // eax
  int v20; // eax
  int v21; // eax
  unsigned int v22; // ebx
  int v23; // ebx
  const GUID *v24; // r8
  const GUID *v25; // r9
  int v26; // eax
  int cData; // [rsp+20h] [rbp-648h]
  int pData; // [rsp+28h] [rbp-640h]
  bool v29; // [rsp+40h] [rbp-628h] BYREF
  unsigned int v30; // [rsp+44h] [rbp-624h] BYREF
  int v31; // [rsp+48h] [rbp-620h] BYREF
  std::_Ref_count_base *v32[2]; // [rsp+50h] [rbp-618h] BYREF
  const struct _GUID *v33; // [rsp+60h] [rbp-608h]
  void *Src; // [rsp+68h] [rbp-600h]
  const struct _GUID *v35; // [rsp+70h] [rbp-5F8h]
  _QWORD v36[2]; // [rsp+78h] [rbp-5F0h] BYREF
  int v37[2]; // [rsp+88h] [rbp-5E0h] BYREF
  __int64 v38; // [rsp+90h] [rbp-5D8h]
  _QWORD v39[2]; // [rsp+98h] [rbp-5D0h] BYREF
  int v40[2]; // [rsp+A8h] [rbp-5C0h] BYREF
  __int64 v41; // [rsp+B0h] [rbp-5B8h]
  __int64 v42; // [rsp+B8h] [rbp-5B0h]
  char v43; // [rsp+C0h] [rbp-5A8h] BYREF
  char v44; // [rsp+D0h] [rbp-598h] BYREF
  char v45; // [rsp+E0h] [rbp-588h] BYREF
  char v46; // [rsp+F0h] [rbp-578h] BYREF
  const void *v47[4]; // [rsp+100h] [rbp-568h] BYREF
  char v48[8]; // [rsp+120h] [rbp-548h] BYREF
  _BYTE v49[504]; // [rsp+128h] [rbp-540h] BYREF
  _BYTE v50[16]; // [rsp+320h] [rbp-348h] BYREF
  char v51[8]; // [rsp+330h] [rbp-338h] BYREF
  _BYTE v52[504]; // [rsp+338h] [rbp-330h] BYREF
  _BYTE v53[16]; // [rsp+530h] [rbp-138h] BYREF
  char v54[32]; // [rsp+540h] [rbp-128h] BYREF
  const struct _GUID *v55; // [rsp+560h] [rbp-108h]
  __int64 v56; // [rsp+568h] [rbp-100h]
  __int64 v57; // [rsp+570h] [rbp-F8h]
  __int64 v58; // [rsp+578h] [rbp-F0h]
  const unsigned __int64 *v59; // [rsp+580h] [rbp-E8h]
  __int64 v60; // [rsp+588h] [rbp-E0h]
  char v61[16]; // [rsp+590h] [rbp-D8h] BYREF
  const struct Microsoft::Diagnostics::SnapTraceMetadata *v62; // [rsp+5A0h] [rbp-C8h]
  __int64 v63; // [rsp+5A8h] [rbp-C0h]
  char *v64; // [rsp+5B0h] [rbp-B8h]
  __int64 v65; // [rsp+5B8h] [rbp-B0h]
  char *v66; // [rsp+5C0h] [rbp-A8h]
  __int64 v67; // [rsp+5C8h] [rbp-A0h]
  unsigned __int64 *v68; // [rsp+5D0h] [rbp-98h]
  __int64 v69; // [rsp+5D8h] [rbp-90h]
  bool *v70; // [rsp+5E0h] [rbp-88h]
  __int64 v71; // [rsp+5E8h] [rbp-80h]
  char v72[32]; // [rsp+5F0h] [rbp-78h] BYREF
  const unsigned __int64 *v73; // [rsp+610h] [rbp-58h]
  int v74; // [rsp+618h] [rbp-50h]
  int v75; // [rsp+61Ch] [rbp-4Ch]
  int *v76; // [rsp+620h] [rbp-48h]
  int v77; // [rsp+628h] [rbp-40h]
  int v78; // [rsp+62Ch] [rbp-3Ch]
  wil::details::in1diag3 *retaddr; // [rsp+668h] [rbp+0h]

  v42 = -2LL;
  v33 = a3;
  v35 = a2;
  Src = a5;
  v10 = a7;
  try
  {
    if ( *((_BYTE *)this + 544) )
    {
      result = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0xA1,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                 (const char *)0xAA);
    }
    else
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x44uLL) )
      {
        v55 = a2;
        v56 = 16LL;
        v57 = v14;
        v58 = 16LL;
        v59 = a4;
        v60 = 8LL;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v61, v13);
        v62 = v10;
        v63 = 1LL;
        v64 = (char *)v10 + 1;
        v65 = 1LL;
        v66 = (char *)v10 + 2;
        v67 = 1LL;
        v68 = &a6;
        v69 = 8LL;
        v29 = *((_QWORD *)this + 71) != 0LL;
        v70 = &v29;
        v71 = 1LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E87E8, v15, v16, 0xBu, (EVENT_DATA_DESCRIPTOR *)v54);
      }
      if ( *((_QWORD *)this + 3) != *a4 || *((_BYTE *)this + 61) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB4,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
          (const char *)0x87C5100DLL);
        result = 2277838861LL;
      }
      else
      {
        *(_OWORD *)v32 = 0LL;
        if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
               (__int64)this,
               (__int64)this + 8,
               (_QWORD *)this + 3,
               (__int64)v32,
               0) )
        {
          if ( !*(_BYTE *)v10 || *((_BYTE *)v32[0] + 17) )
          {
            if ( !*((_BYTE *)v10 + 1) || *((_BYTE *)v32[0] + 16) )
            {
              if ( !a6 || Microsoft::Diagnostics::TraceSlot::IsRunningTraceProfileMinTraceDurationMet(this, a6) )
              {
                v18 = *((_QWORD *)this + 71);
                if ( !v18 )
                  goto LABEL_40;
                v30 = 0;
                v19 = *(_DWORD *)(v18 + 4);
                if ( v19 || (v19 = *((_DWORD *)v10 + 1)) != 0 )
                {
                  v30 = v19;
                }
                else
                {
                  LOBYTE(pData) = 0;
                  LOBYTE(cData) = 0;
                  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
                    v48,
                    L"AlternativeSlot_HeapSnapShot_InvalidPid_0",
                    0x400000000000LL,
                    0LL,
                    cData,
                    pData);
                  v36[0] = L"ScenarioId";
                  v36[1] = 10LL;
                  JsonBuilder::AddValue(
                    (unsigned int)v49,
                    (unsigned int)&v43,
                    0,
                    (unsigned int)v50,
                    (__int64)v36,
                    251,
                    16,
                    (__int64)a2);
                  *(_QWORD *)v37 = L"ScenarioInstanceId";
                  v38 = 18LL;
                  JsonBuilder::AddValue(
                    (unsigned int)v49,
                    (unsigned int)&v44,
                    0,
                    (unsigned int)v50,
                    (__int64)v37,
                    251,
                    16,
                    (__int64)v33);
                  v20 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                          (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v48,
                          1);
                  if ( v20 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      230LL,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                      (const char *)(unsigned int)v20);
                  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v48);
                  v19 = v30;
                }
                if ( v19
                  && (v21 = Microsoft::Diagnostics::Tracer::SnapHeapSnapshotOnDemand(
                              (Microsoft::Diagnostics::AlternativeSlot *)((char *)this + 328),
                              &v30),
                      v22 = v21,
                      v21 < 0) )
                {
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    (void *)0xEB,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                    (const char *)(unsigned int)v21);
                  if ( v32[1] )
                    std::_Ref_count_base::_Decref(v32[1]);
                  result = v22;
                }
                else
                {
LABEL_40:
                  std::wstring::wstring((char *)v47, Src);
                  v23 = Microsoft::Diagnostics::Tracer::SaveTraceToFile((WCHAR *)this + 164, v47, *((_BYTE *)v10 + 2));
                  std::wstring::_Tidy_deallocate((__int64)v47);
                  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x44uLL) )
                  {
                    v73 = a4;
                    v74 = 8;
                    v75 = 0;
                    v31 = v23;
                    v76 = &v31;
                    v77 = (int)v25;
                    v78 = 0;
                    TlgWrite(
                      (TraceLoggingHProvider)&hProvider,
                      &unk_1801E88B8,
                      v24,
                      v25,
                      (UINT32)v25,
                      (EVENT_DATA_DESCRIPTOR *)v72);
                  }
                  if ( (v23 & 0x1FFF0000) == 0x5580000 )
                    Microsoft::Diagnostics::Tracer::CancelTracing((__int64)this + 328, 0);
                  if ( v23 >= 0 )
                  {
                    LOBYTE(pData) = 0;
                    LOBYTE(cData) = 0;
                    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
                      v51,
                      L"AlternativeSlot_AlternativeTraceSnapped_0",
                      0x400000000000LL,
                      0LL,
                      cData,
                      pData);
                    v39[0] = L"ScenarioId";
                    v39[1] = 10LL;
                    JsonBuilder::AddValue(
                      (unsigned int)v52,
                      (unsigned int)&v45,
                      0,
                      (unsigned int)v53,
                      (__int64)v39,
                      251,
                      16,
                      (__int64)v35);
                    *(_QWORD *)v40 = L"ScenarioInstanceId";
                    v41 = 18LL;
                    JsonBuilder::AddValue(
                      (unsigned int)v52,
                      (unsigned int)&v46,
                      0,
                      (unsigned int)v53,
                      (__int64)v40,
                      251,
                      16,
                      (__int64)v33);
                    v26 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                            (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v51,
                            1);
                    if ( v26 < 0 )
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        258LL,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                        (const char *)(unsigned int)v26);
                    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v51);
                    if ( v32[1] )
                      std::_Ref_count_base::_Decref(v32[1]);
                    result = 0LL;
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr_NoOriginate(
                      retaddr,
                      (void *)0xFD,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                      (const char *)(unsigned int)v23);
                    if ( v32[1] )
                      std::_Ref_count_base::_Decref(v32[1]);
                    result = (unsigned int)v23;
                  }
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xCC,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                  (const char *)0x87C5102CLL);
                if ( v32[1] )
                  std::_Ref_count_base::_Decref(v32[1]);
                result = 2277838892LL;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xC6,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                (const char *)0x87C5100DLL);
              if ( v32[1] )
                std::_Ref_count_base::_Decref(v32[1]);
              result = 2277838861LL;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xC0,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
              (const char *)0x87C5100DLL);
            if ( v32[1] )
              std::_Ref_count_base::_Decref(v32[1]);
            result = 2277838861LL;
          }
        }
        else
        {
          v17 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0xBA,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                  (const char *)0x139F);
          if ( v32[1] )
            std::_Ref_count_base::_Decref(v32[1]);
          result = v17;
        }
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x106,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                           v12);
  }
  return result;
}
