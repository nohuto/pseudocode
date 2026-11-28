/*
 * XREFs of ?OnServiceStartup@CTraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180146C00
 * Callers:
 *     ?OnServiceStartup@CAlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801493E0 (-OnServiceStartup@CAlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000FD4C (-IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1801460E8 (-FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$shar.c)
 *     ?PerformStateValidation@CTraceSlot@Diagnostics@Microsoft@@IEBA_NXZ @ 0x180146FF4 (-PerformStateValidation@CTraceSlot@Diagnostics@Microsoft@@IEBA_NXZ.c)
 *     ?StartTracingHelper@CTraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1801473EC (-StartTracingHelper@CTraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheT.c)
 *     ?OnServiceStartup@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEAVCTraceSlot@23@@Z @ 0x180150314 (-OnServiceStartup@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEAVCTraceSlot@23@@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::CTraceSlot::OnServiceStartup(Microsoft::Diagnostics::CTraceSlot *this)
{
  char *v2; // rdx
  LPCGUID v3; // r8
  LPCGUID v4; // r9
  bool v5; // zf
  __int64 v6; // rax
  char *v7; // rdx
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  __int64 v10; // rax
  char *v11; // rdx
  LPCGUID v12; // r8
  LPCGUID v13; // r9
  char *v14; // rdx
  LPCGUID v15; // r8
  LPCGUID v16; // r9
  int v17; // eax
  __m128i si128; // [rsp+38h] [rbp-59h] BYREF
  int v19; // [rsp+48h] [rbp-49h]
  std::_Ref_count_base *v20[2]; // [rsp+58h] [rbp-39h] BYREF
  std::_Ref_count_base *v21[2]; // [rsp+70h] [rbp-21h] BYREF
  _Mtx_t v22; // [rsp+80h] [rbp-11h] BYREF
  char v23; // [rsp+88h] [rbp-9h]
  __int64 v24; // [rsp+90h] [rbp-1h]
  _BYTE pData[32]; // [rsp+98h] [rbp+7h] BYREF
  _BYTE v26[16]; // [rsp+B8h] [rbp+27h] BYREF

  v24 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v22,
    (Microsoft::Diagnostics::CTraceSlot *)((char *)this + 8));
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
  {
    v2 = &Microsoft::Diagnostics::CTraceSlot::k_traceSlotShortNames[32 * *((unsigned int *)this + 153)];
    if ( *((_QWORD *)v2 + 3) >= 8uLL )
      v2 = *(char **)v2;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v26, (LPCWSTR)v2);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D13A2, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  Microsoft::Diagnostics::CRunningTraceInfo::OnServiceStartup(
    (Microsoft::Diagnostics::CTraceSlot *)((char *)this + 88),
    this);
  if ( Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(this) )
  {
    *(_OWORD *)v21 = 0LL;
    v5 = Microsoft::Diagnostics::CTraceSlot::FindTraceByScenarioIdAndHash(
           (__int64)this,
           (_QWORD *)this + 11,
           (_QWORD *)this + 13,
           (__int64 *)v21,
           0) == 0;
    v6 = *(_QWORD *)this;
    if ( v5 )
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v19 = 1;
      (*(void (__fastcall **)(Microsoft::Diagnostics::CTraceSlot *, __m128i *))(v6 + 136))(this, &si128);
      if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
      {
        v7 = &Microsoft::Diagnostics::CTraceSlot::k_traceSlotShortNames[32 * *((unsigned int *)this + 153)];
        if ( *((_QWORD *)v7 + 3) >= 8uLL )
          v7 = *(char **)v7;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v26, (LPCWSTR)v7);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D12F8, v8, v9, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
LABEL_23:
      if ( v21[1] )
        std::_Ref_count_base::_Decref(v21[1]);
      goto LABEL_38;
    }
    (*(void (__fastcall **)(Microsoft::Diagnostics::CTraceSlot *, std::_Ref_count_base **))(v6 + 48))(this, v20);
    v10 = *(_QWORD *)this;
    if ( v20[0] )
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v19 = 1;
      (*(void (__fastcall **)(Microsoft::Diagnostics::CTraceSlot *, __m128i *))(v10 + 136))(this, &si128);
LABEL_21:
      if ( v20[1] )
        std::_Ref_count_base::_Decref(v20[1]);
      goto LABEL_23;
    }
    if ( (*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::CTraceSlot *))(v10 + 40))(this) )
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v19 = 1;
      (*(void (__fastcall **)(Microsoft::Diagnostics::CTraceSlot *, __m128i *))(*(_QWORD *)this + 136LL))(this, &si128);
      if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
      {
        v11 = &Microsoft::Diagnostics::CTraceSlot::k_traceSlotShortNames[32 * *((unsigned int *)this + 153)];
        if ( *((_QWORD *)v11 + 3) >= 8uLL )
          v11 = *(char **)v11;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v26, (LPCWSTR)v11);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D1348, v12, v13, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      goto LABEL_21;
    }
    if ( (int)Microsoft::Diagnostics::CTraceSlot::StartTracingHelper(this, 0) < 0 )
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v19 = 1;
      (*(void (__fastcall **)(Microsoft::Diagnostics::CTraceSlot *, __m128i *))(*(_QWORD *)this + 136LL))(this, &si128);
    }
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
    {
      v14 = &Microsoft::Diagnostics::CTraceSlot::k_traceSlotShortNames[32 * *((unsigned int *)this + 153)];
      if ( *((_QWORD *)v14 + 3) >= 8uLL )
        v14 = *(char **)v14;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v26, (LPCWSTR)v14);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D126F, v15, v16, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( v20[1] )
      std::_Ref_count_base::_Decref(v20[1]);
    if ( v21[1] )
      std::_Ref_count_base::_Decref(v21[1]);
  }
  if ( !Microsoft::Diagnostics::CTraceSlot::PerformStateValidation(this) )
  {
    v20[0] = (std::_Ref_count_base *)0x100000001LL;
    v20[1] = 0LL;
    si128 = (__m128i)0x100000001uLL;
    v19 = 1;
    (*(void (__fastcall **)(Microsoft::Diagnostics::CTraceSlot *, __m128i *))(*(_QWORD *)this + 136LL))(this, &si128);
  }
LABEL_38:
  if ( v23 )
  {
    v17 = _Mtx_unlock(v22);
    if ( v17 )
      std::_Throw_C_error(v17);
  }
}
