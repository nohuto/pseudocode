/*
 * XREFs of ?OnServiceShutdown@CTraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800F28D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSlotThrottled@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180005EA4 (-IsSlotThrottled@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180005EE8 (-IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F1F18 (-FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$shar.c)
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
  bool IsSlotThrottled; // [rsp+38h] [rbp-69h] BYREF
  __m128i si128; // [rsp+48h] [rbp-59h] BYREF
  int v12; // [rsp+58h] [rbp-49h]
  std::_Ref_count_base *v13[2]; // [rsp+68h] [rbp-39h] BYREF
  __int64 v14; // [rsp+78h] [rbp-29h]
  _BYTE pData[32]; // [rsp+88h] [rbp-19h] BYREF
  _BYTE v16[16]; // [rsp+A8h] [rbp+7h] BYREF
  __int64 v17; // [rsp+B8h] [rbp+17h]
  int v18; // [rsp+C0h] [rbp+1Fh]
  int v19; // [rsp+C4h] [rbp+23h]
  bool *p_IsSlotThrottled; // [rsp+C8h] [rbp+27h]
  int v21; // [rsp+D0h] [rbp+2Fh]
  int v22; // [rsp+D4h] [rbp+33h]

  v14 = -2LL;
  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x100002) != 0
    && (qword_1801CD868 & 0x100002) == qword_1801CD868 )
  {
    v2 = &Microsoft::Diagnostics::CTraceSlot::k_traceSlotShortNames[32 * *((unsigned int *)this + 96)];
    if ( *((_QWORD *)v2 + 3) >= 8uLL )
      v2 = *(char **)v2;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, (LPCWSTR)v2);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180170CC3, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(this) )
  {
    IsSlotThrottled = Microsoft::Diagnostics::CTraceSlot::IsSlotThrottled(this);
    *(_OWORD *)v13 = 0LL;
    if ( Microsoft::Diagnostics::CTraceSlot::FindTraceByScenarioIdAndHash(
           (__int64)this,
           (const struct _GUID *)((char *)this + 88),
           (_QWORD *)this + 13,
           (__int64 *)v13) )
    {
      if ( *((_BYTE *)v13[0] + 25) || IsSlotThrottled )
        goto LABEL_20;
      if ( (unsigned int)hProvider > 4
        && (qword_1801CD860 & 0x100002) != 0
        && (qword_1801CD868 & 0x100002) == qword_1801CD868 )
      {
        v5 = &Microsoft::Diagnostics::CTraceSlot::k_traceSlotShortNames[32 * *((unsigned int *)this + 96)];
        if ( *((_QWORD *)v5 + 3) >= 8uLL )
          v5 = *(char **)v5;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, (LPCWSTR)v5);
        v17 = v6;
        v18 = 1;
        v19 = 0;
        p_IsSlotThrottled = &IsSlotThrottled;
        v21 = 1;
        v22 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180170CFE, v7, v8, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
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
    (*(void (__fastcall **)(Microsoft::Diagnostics::CTraceSlot *, __m128i *))(v9 + 128))(this, &si128);
LABEL_20:
    if ( v13[1] )
      std::_Ref_count_base::_Decref(v13[1]);
  }
}
