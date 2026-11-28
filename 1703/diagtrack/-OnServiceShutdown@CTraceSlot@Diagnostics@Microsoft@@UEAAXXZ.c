/*
 * XREFs of ?OnServiceShutdown@CTraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180146A00
 * Callers:
 *     ?OnServiceShutdown@CAlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801492F0 (-OnServiceShutdown@CAlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?IsSlotThrottled@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000F6DC (-IsSlotThrottled@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000FD4C (-IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1801460E8 (-FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$shar.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CTraceSlot::OnServiceShutdown(Microsoft::Diagnostics::CTraceSlot *this)
{
  char *v2; // rdx
  LPCGUID v3; // r8
  LPCGUID v4; // r9
  char *v5; // rdx
  __int64 v6; // r10
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  __int64 v9; // rax
  char IsSlotThrottled; // [rsp+38h] [rbp-69h] BYREF
  __m128i si128; // [rsp+48h] [rbp-59h] BYREF
  int v12; // [rsp+58h] [rbp-49h]
  std::_Ref_count_base *v13[2]; // [rsp+68h] [rbp-39h] BYREF
  __int64 v14; // [rsp+78h] [rbp-29h]
  _BYTE pData[32]; // [rsp+88h] [rbp-19h] BYREF
  _BYTE v16[16]; // [rsp+A8h] [rbp+7h] BYREF
  __int64 v17; // [rsp+B8h] [rbp+17h]
  int v18; // [rsp+C0h] [rbp+1Fh]
  int v19; // [rsp+C4h] [rbp+23h]
  char *p_IsSlotThrottled; // [rsp+C8h] [rbp+27h]
  int v21; // [rsp+D0h] [rbp+2Fh]
  int v22; // [rsp+D4h] [rbp+33h]

  v14 = -2LL;
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
  {
    v2 = &Microsoft::Diagnostics::CTraceSlot::k_traceSlotShortNames[32 * *((unsigned int *)this + 153)];
    if ( *((_QWORD *)v2 + 3) >= 8uLL )
      v2 = *(char **)v2;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, (LPCWSTR)v2);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D12BD, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(this) )
  {
    IsSlotThrottled = Microsoft::Diagnostics::CTraceSlot::IsSlotThrottled(this);
    *(_OWORD *)v13 = 0LL;
    if ( Microsoft::Diagnostics::CTraceSlot::FindTraceByScenarioIdAndHash(
           (__int64)this,
           (_QWORD *)this + 11,
           (_QWORD *)this + 13,
           (__int64 *)v13,
           0) )
    {
      if ( *((_BYTE *)v13[0] + 17) || IsSlotThrottled )
        goto LABEL_18;
      if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
      {
        v5 = &Microsoft::Diagnostics::CTraceSlot::k_traceSlotShortNames[32 * *((unsigned int *)this + 153)];
        if ( *((_QWORD *)v5 + 3) >= 8uLL )
          v5 = *(char **)v5;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, (LPCWSTR)v5);
        v17 = v6;
        v18 = 1;
        v19 = 0;
        p_IsSlotThrottled = &IsSlotThrottled;
        v21 = 1;
        v22 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D11C4, v7, v8, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      si128.m128i_i64[0] = 0x100000001LL;
      si128.m128i_i64[1] = 0x100000001LL;
    }
    else
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
    }
    v9 = *(_QWORD *)this;
    v12 = 1;
    (*(void (__fastcall **)(Microsoft::Diagnostics::CTraceSlot *, __m128i *))(v9 + 136))(this, &si128);
LABEL_18:
    if ( v13[1] )
      std::_Ref_count_base::_Decref(v13[1]);
  }
}
