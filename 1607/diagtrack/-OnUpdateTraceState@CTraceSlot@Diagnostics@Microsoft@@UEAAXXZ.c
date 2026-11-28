/*
 * XREFs of ?OnUpdateTraceState@CTraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180006120
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSlotThrottled@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180005EA4 (-IsSlotThrottled@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180005EE8 (-IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?UpdateTraceState@CTracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800FB9C8 (-UpdateTraceState@CTracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CTraceSlot::OnUpdateTraceState(Microsoft::Diagnostics::CTraceSlot *this)
{
  int v2; // eax
  char *v3; // rdx
  LPCGUID v4; // r8
  LPCGUID v5; // r9
  char *v6; // [rsp+30h] [rbp-58h] BYREF
  char v7; // [rsp+38h] [rbp-50h]
  __int64 v8; // [rsp+40h] [rbp-48h]
  _BYTE pData[32]; // [rsp+48h] [rbp-40h] BYREF
  _BYTE v10[16]; // [rsp+68h] [rbp-20h] BYREF

  v8 = -2LL;
  v6 = (char *)this + 8;
  v2 = _Mtx_lock((Microsoft::Diagnostics::CTraceSlot *)((char *)this + 8));
  std::_Check_C_return(v2);
  v7 = 1;
  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x100002) != 0
    && (qword_1801CD868 & 0x100002) == qword_1801CD868 )
  {
    v3 = (char *)&Microsoft::Diagnostics::CTraceSlot::k_traceSlotShortNames + 32 * *((unsigned int *)this + 96);
    if ( *((_QWORD *)v3 + 3) >= 8uLL )
      v3 = *(char **)v3;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v10, (LPCWSTR)v3);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180170C87, v4, v5, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(this)
    && !Microsoft::Diagnostics::CTraceSlot::IsSlotThrottled(this) )
  {
    Microsoft::Diagnostics::CTracer::UpdateTraceState((Microsoft::Diagnostics::CTraceSlot *)((char *)this + 280));
  }
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>(&v6);
}
