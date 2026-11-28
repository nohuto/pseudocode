/*
 * XREFs of ?OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18010C3D0
 * Callers:
 *     ?OnServiceStartup@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180112360 (-OnServiceStartup@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@K@Z @ 0x180107B50 (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@K@Z.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18010BC14 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?PerformStateValidation@TraceSlot@Diagnostics@Microsoft@@IEBA_NXZ @ 0x18010C998 (-PerformStateValidation@TraceSlot@Diagnostics@Microsoft@@IEBA_NXZ.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@AEAK_N@Z @ 0x18010CE74 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 *     ?OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEAVTraceSlot@23@@Z @ 0x18011BF90 (-OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEAVTraceSlot@23@@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::TraceSlot::OnServiceStartup(Microsoft::Diagnostics::TraceSlot *this)
{
  __int64 v2; // r9
  const WCHAR *v3; // rdx
  LPCGUID v4; // r8
  LPCGUID v5; // r9
  __int64 v6; // rax
  bool v7; // zf
  __int64 v8; // rax
  char *v9; // rdx
  LPCGUID v10; // r8
  LPCGUID v11; // r9
  __int64 v12; // rax
  char *v13; // rdx
  LPCGUID v14; // r8
  LPCGUID v15; // r9
  int started; // r14d
  char *v17; // rdx
  LPCGUID v18; // r8
  LPCGUID v19; // r9
  int v20; // eax
  int cData; // [rsp+28h] [rbp-E0h]
  int pData; // [rsp+30h] [rbp-D8h]
  __int64 v23; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v24[3]; // [rsp+50h] [rbp-B8h] BYREF
  int v25; // [rsp+68h] [rbp-A0h]
  int v26[4]; // [rsp+70h] [rbp-98h] BYREF
  std::_Ref_count_base *v27; // [rsp+80h] [rbp-88h]
  std::_Ref_count_base *v28[2]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v29; // [rsp+A0h] [rbp-68h]
  _BYTE v30[8]; // [rsp+A8h] [rbp-60h] BYREF
  char v31; // [rsp+B0h] [rbp-58h] BYREF
  char v32; // [rsp+2A8h] [rbp+1A0h] BYREF
  _BYTE v33[32]; // [rsp+2B8h] [rbp+1B0h] BYREF
  _BYTE v34[16]; // [rsp+2D8h] [rbp+1D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+310h] [rbp+208h]

  v29 = -2LL;
  LODWORD(v23) = 0;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x50uLL) )
  {
    v3 = (const WCHAR *)(v2 + 32LL * *((unsigned int *)this + 138));
    if ( *((_QWORD *)v3 + 3) >= 8uLL )
      v3 = *(const WCHAR **)v3;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v34, v3);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E80E3, v4, v5, 3u, (EVENT_DATA_DESCRIPTOR *)v33);
  }
  Microsoft::Diagnostics::RunningTraceInfo::OnServiceStartup(
    (Microsoft::Diagnostics::TraceSlot *)((char *)this + 8),
    this);
  v6 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( *((_QWORD *)this + 1) == *(_QWORD *)&GUID_NULL.Data1 )
    v6 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( v6 )
  {
    *(_OWORD *)v28 = 0LL;
    v7 = Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
           (__int64)this,
           (__int64)this + 8,
           (_QWORD *)this + 3,
           (__int64)v28,
           0) == 0;
    v8 = *(_QWORD *)this;
    if ( v7 )
    {
      *(__m128i *)&v24[1] = _mm_load_si128((const __m128i *)&_xmm);
      v25 = 1;
      (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, _QWORD *))(v8 + 152))(this, &v24[1]);
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x50uLL) )
      {
        v9 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames[32 * *((unsigned int *)this + 138)];
        if ( *((_QWORD *)v9 + 3) >= 8uLL )
          v9 = *(char **)v9;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v34, (LPCWSTR)v9);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E805E, v10, v11, 3u, (EVENT_DATA_DESCRIPTOR *)v33);
      }
LABEL_25:
      if ( v28[1] )
        std::_Ref_count_base::_Decref(v28[1]);
      return;
    }
    (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, int *))(v8 + 48))(this, &v26[2]);
    v12 = *(_QWORD *)this;
    if ( *(_QWORD *)&v26[2] )
    {
      *(__m128i *)&v24[1] = _mm_load_si128((const __m128i *)&_xmm);
      v25 = 1;
      (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, _QWORD *))(v12 + 152))(this, &v24[1]);
LABEL_23:
      if ( v27 )
        std::_Ref_count_base::_Decref(v27);
      goto LABEL_25;
    }
    if ( (*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::TraceSlot *))(v12 + 40))(this) )
    {
      *(__m128i *)&v24[1] = _mm_load_si128((const __m128i *)&_xmm);
      v25 = 1;
      (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, _QWORD *))(*(_QWORD *)this + 152LL))(this, &v24[1]);
      if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x50uLL) )
      {
        v13 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames[32 * *((unsigned int *)this + 138)];
        if ( *((_QWORD *)v13 + 3) >= 8uLL )
          v13 = *(char **)v13;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v34, (LPCWSTR)v13);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E7FB6, v14, v15, 3u, (EVENT_DATA_DESCRIPTOR *)v33);
      }
      goto LABEL_23;
    }
    started = Microsoft::Diagnostics::TraceSlot::StartTracingHelper(this, (__int64)&v23, 0);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x50uLL) )
    {
      v17 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames[32 * *((unsigned int *)this + 138)];
      if ( *((_QWORD *)v17 + 3) >= 8uLL )
        v17 = *(char **)v17;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v34, (LPCWSTR)v17);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E8010, v18, v19, 3u, (EVENT_DATA_DESCRIPTOR *)v33);
    }
    if ( v27 )
      std::_Ref_count_base::_Decref(v27);
    if ( v28[1] )
      std::_Ref_count_base::_Decref(v28[1]);
    if ( started < 0 )
    {
      *(__m128i *)&v24[1] = _mm_load_si128((const __m128i *)&_xmm);
      v25 = 1;
      (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, _QWORD *))(*(_QWORD *)this + 152LL))(this, &v24[1]);
    }
    else if ( (_DWORD)v23 )
    {
      Microsoft::Diagnostics::TraceManager::OnAfterTraceStarted(
        (__int64)*(&xmmword_18026EAD8 + 1),
        *((_DWORD *)this + 138),
        v23);
    }
  }
  if ( !Microsoft::Diagnostics::TraceSlot::PerformStateValidation(this) )
  {
    LOBYTE(pData) = 0;
    LOBYTE(cData) = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      v30,
      L"TraceSlot_FailedUtcWprStateValidation_0",
      0x400000000000LL,
      0LL,
      cData,
      pData);
    *(_QWORD *)&v26[2] = L"ScenarioId";
    v27 = (std::_Ref_count_base *)10;
    JsonBuilder::AddValue(
      (unsigned int)&v31,
      (unsigned int)v28,
      0,
      (unsigned int)&v32,
      (__int64)&v26[2],
      251,
      16,
      (__int64)this + 8);
    v20 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v30,
            1);
    if ( v20 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        540LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
        (const char *)(unsigned int)v20);
    *(_QWORD *)&v26[2] = 0x100000001LL;
    v27 = 0LL;
    *(_OWORD *)&v24[1] = 0x100000001uLL;
    v25 = 1;
    (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, _QWORD *))(*(_QWORD *)this + 152LL))(this, &v24[1]);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v30);
  }
}
