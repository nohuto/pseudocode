/*
 * XREFs of ?OnUpdateTraceState@CTraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18000F860
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?IsSlotThrottled@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000F6DC (-IsSlotThrottled@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000FD4C (-IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?UpdateTraceState@CTracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x180153010 (-UpdateTraceState@CTracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CTraceSlot::OnUpdateTraceState(Microsoft::Diagnostics::CTraceSlot *this)
{
  int v2; // eax
  char *v3; // rdx
  LPCGUID v4; // r8
  LPCGUID v5; // r9
  _Mtx_t v6; // [rsp+30h] [rbp-58h] BYREF
  char v7; // [rsp+38h] [rbp-50h]
  __int64 v8; // [rsp+40h] [rbp-48h]
  _BYTE pData[32]; // [rsp+48h] [rbp-40h] BYREF
  _BYTE v10[16]; // [rsp+68h] [rbp-20h] BYREF

  v8 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v6,
    (Microsoft::Diagnostics::CTraceSlot *)((char *)this + 8));
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
  {
    v3 = (char *)&Microsoft::Diagnostics::CTraceSlot::k_traceSlotShortNames + 32 * *((unsigned int *)this + 153);
    if ( *((_QWORD *)v3 + 3) >= 8uLL )
      v3 = *(char **)v3;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v10, (LPCWSTR)v3);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D1233, v4, v5, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(this)
    && !Microsoft::Diagnostics::CTraceSlot::IsSlotThrottled(this) )
  {
    Microsoft::Diagnostics::CTracer::UpdateTraceState((Microsoft::Diagnostics::CTraceSlot *)((char *)this + 408));
  }
  if ( v7 )
  {
    v2 = _Mtx_unlock(v6);
    if ( v2 )
      std::_Throw_C_error(v2);
  }
}
