/*
 * XREFs of ?OnServiceStartup@CTraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800F2AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180005EE8 (-IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F1F18 (-FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$shar.c)
 *     ?PerformStateValidation@CTraceSlot@Diagnostics@Microsoft@@IEBA_NXZ @ 0x1800F2F08 (-PerformStateValidation@CTraceSlot@Diagnostics@Microsoft@@IEBA_NXZ.c)
 *     ?StartTracingHelper@CTraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F3338 (-StartTracingHelper@CTraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheT.c)
 *     ?OnServiceStartup@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEAVCTraceSlot@23@@Z @ 0x1800F97EC (-OnServiceStartup@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEAVCTraceSlot@23@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CTraceSlot::OnServiceStartup(Microsoft::Diagnostics::CTraceSlot *this)
{
  unsigned int v2; // eax
  char *v3; // rdx
  LPCGUID v4; // r8
  LPCGUID v5; // r9
  bool v6; // zf
  __int64 v7; // rax
  char *v8; // rdx
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  __int64 v11; // rax
  char *v12; // rdx
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  char *v15; // rdx
  LPCGUID v16; // r8
  LPCGUID v17; // r9
  __m128i si128; // [rsp+38h] [rbp-59h] BYREF
  int v19; // [rsp+48h] [rbp-49h]
  std::_Ref_count_base *v20[2]; // [rsp+58h] [rbp-39h] BYREF
  std::_Ref_count_base *v21[2]; // [rsp+70h] [rbp-21h] BYREF
  char *v22; // [rsp+80h] [rbp-11h] BYREF
  char v23; // [rsp+88h] [rbp-9h]
  __int64 v24; // [rsp+90h] [rbp-1h]
  _BYTE pData[32]; // [rsp+98h] [rbp+7h] BYREF
  _BYTE v26[16]; // [rsp+B8h] [rbp+27h] BYREF

  v24 = -2LL;
  v22 = (char *)this + 8;
  v2 = _Mtx_lock((Microsoft::Diagnostics::CTraceSlot *)((char *)this + 8));
  std::_Check_C_return(v2);
  v23 = 1;
  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x100002) != 0
    && (qword_1801CD868 & 0x100002) == qword_1801CD868 )
  {
    v3 = &Microsoft::Diagnostics::CTraceSlot::k_traceSlotShortNames[32 * *((unsigned int *)this + 96)];
    if ( *((_QWORD *)v3 + 3) >= 8uLL )
      v3 = *(char **)v3;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v26, (LPCWSTR)v3);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180170E9A, v4, v5, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  Microsoft::Diagnostics::CRunningTraceInfo::OnServiceStartup(
    (Microsoft::Diagnostics::CTraceSlot *)((char *)this + 88),
    this);
  if ( Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(this) )
  {
    *(_OWORD *)v21 = 0LL;
    v6 = Microsoft::Diagnostics::CTraceSlot::FindTraceByScenarioIdAndHash(
           (__int64)this,
           (const struct _GUID *)((char *)this + 88),
           (_QWORD *)this + 13,
           (__int64 *)v21) == 0;
    v7 = *(_QWORD *)this;
    if ( v6 )
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v19 = 1;
      (*(void (__fastcall **)(Microsoft::Diagnostics::CTraceSlot *, __m128i *))(v7 + 128))(this, &si128);
      if ( (unsigned int)hProvider > 4
        && (qword_1801CD860 & 0x100002) != 0
        && (qword_1801CD868 & 0x100002) == qword_1801CD868 )
      {
        v8 = &Microsoft::Diagnostics::CTraceSlot::k_traceSlotShortNames[32 * *((unsigned int *)this + 96)];
        if ( *((_QWORD *)v8 + 3) >= 8uLL )
          v8 = *(char **)v8;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v26, (LPCWSTR)v8);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180170E15, v9, v10, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
LABEL_26:
      if ( v21[1] )
        std::_Ref_count_base::_Decref(v21[1]);
      goto LABEL_42;
    }
    (*(void (__fastcall **)(Microsoft::Diagnostics::CTraceSlot *, std::_Ref_count_base **))(v7 + 48))(this, v20);
    v11 = *(_QWORD *)this;
    if ( v20[0] )
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v19 = 1;
      (*(void (__fastcall **)(Microsoft::Diagnostics::CTraceSlot *, __m128i *))(v11 + 128))(this, &si128);
LABEL_24:
      if ( v20[1] )
        std::_Ref_count_base::_Decref(v20[1]);
      goto LABEL_26;
    }
    if ( (*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::CTraceSlot *))(v11 + 40))(this) )
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v19 = 1;
      (*(void (__fastcall **)(Microsoft::Diagnostics::CTraceSlot *, __m128i *))(*(_QWORD *)this + 128LL))(this, &si128);
      if ( (unsigned int)hProvider > 4
        && (qword_1801CD860 & 0x100002) != 0
        && (qword_1801CD868 & 0x100002) == qword_1801CD868 )
      {
        v12 = &Microsoft::Diagnostics::CTraceSlot::k_traceSlotShortNames[32 * *((unsigned int *)this + 96)];
        if ( *((_QWORD *)v12 + 3) >= 8uLL )
          v12 = *(char **)v12;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v26, (LPCWSTR)v12);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180170D6D, v13, v14, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      goto LABEL_24;
    }
    if ( (int)Microsoft::Diagnostics::CTraceSlot::StartTracingHelper(this) < 0 )
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v19 = 1;
      (*(void (__fastcall **)(Microsoft::Diagnostics::CTraceSlot *, __m128i *))(*(_QWORD *)this + 128LL))(this, &si128);
    }
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x100002) != 0
      && (qword_1801CD868 & 0x100002) == qword_1801CD868 )
    {
      v15 = &Microsoft::Diagnostics::CTraceSlot::k_traceSlotShortNames[32 * *((unsigned int *)this + 96)];
      if ( *((_QWORD *)v15 + 3) >= 8uLL )
        v15 = *(char **)v15;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v26, (LPCWSTR)v15);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180170DC7, v16, v17, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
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
    (*(void (__fastcall **)(Microsoft::Diagnostics::CTraceSlot *, __m128i *))(*(_QWORD *)this + 128LL))(this, &si128);
  }
LABEL_42:
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v22);
}
