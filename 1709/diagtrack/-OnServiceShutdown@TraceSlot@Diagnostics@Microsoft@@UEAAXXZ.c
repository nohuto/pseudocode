/*
 * XREFs of ?OnServiceShutdown@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18010C1C0
 * Callers:
 *     ?OnServiceShutdown@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180112270 (-OnServiceShutdown@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18010BC14 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TraceSlot::OnServiceShutdown(Microsoft::Diagnostics::TraceSlot *this)
{
  char *v2; // rdx
  LPCGUID v3; // r8
  LPCGUID v4; // r9
  __int64 v5; // rax
  char *v6; // rdx
  __int64 v7; // r10
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  __int64 v10; // rax
  char v11; // [rsp+38h] [rbp-59h] BYREF
  __m128i si128; // [rsp+48h] [rbp-49h] BYREF
  int v13; // [rsp+58h] [rbp-39h]
  std::_Ref_count_base *v14[2]; // [rsp+68h] [rbp-29h] BYREF
  __int64 v15; // [rsp+78h] [rbp-19h]
  _BYTE pData[32]; // [rsp+88h] [rbp-9h] BYREF
  _BYTE v17[16]; // [rsp+A8h] [rbp+17h] BYREF
  __int64 v18; // [rsp+B8h] [rbp+27h]
  int v19; // [rsp+C0h] [rbp+2Fh]
  int v20; // [rsp+C4h] [rbp+33h]
  char *v21; // [rsp+C8h] [rbp+37h]
  int v22; // [rsp+D0h] [rbp+3Fh]
  int v23; // [rsp+D4h] [rbp+43h]

  v15 = -2LL;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x50uLL) )
  {
    v2 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames[32 * *((unsigned int *)this + 138)];
    if ( *((_QWORD *)v2 + 3) >= 8uLL )
      v2 = *(char **)v2;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, (LPCWSTR)v2);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E7F0C, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v5 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v5 )
    v5 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( v5 )
  {
    v11 = *((_BYTE *)this + 61);
    *(_OWORD *)v14 = 0LL;
    if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
           (__int64)this,
           (__int64)this + 8,
           (_QWORD *)this + 3,
           (__int64)v14,
           0) )
    {
      if ( *((_BYTE *)v14[0] + 17) || v11 )
        goto LABEL_20;
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x50uLL) )
      {
        v6 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames[32 * *((unsigned int *)this + 138)];
        if ( *((_QWORD *)v6 + 3) >= 8uLL )
          v6 = *(char **)v6;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, (LPCWSTR)v6);
        v18 = v7;
        v19 = 1;
        v20 = 0;
        v21 = &v11;
        v22 = 1;
        v23 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E7F47, v8, v9, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      si128.m128i_i64[0] = 0x100000001LL;
      si128.m128i_i64[1] = 0x100000001LL;
    }
    else
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
    }
    v10 = *(_QWORD *)this;
    v13 = 1;
    (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, __m128i *))(v10 + 152))(this, &si128);
LABEL_20:
    if ( v14[1] )
      std::_Ref_count_base::_Decref(v14[1]);
  }
}
