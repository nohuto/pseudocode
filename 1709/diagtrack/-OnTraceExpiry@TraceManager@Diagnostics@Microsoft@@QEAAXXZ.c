/*
 * XREFs of ?OnTraceExpiry@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801083CC
 * Callers:
 *     ?ExpireTraces@ScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C4AE0 (-ExpireTraces@ScenarioManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180107140 (-ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180108E08 (-UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TraceManager::OnTraceExpiry(Microsoft::Diagnostics::TraceManager *this)
{
  char v2; // di
  _QWORD *v3; // rsi
  __int64 v4; // rbp
  int v5; // eax
  _Mtx_t v6; // [rsp+28h] [rbp-20h] BYREF
  char v7; // [rsp+30h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v6,
    (Microsoft::Diagnostics::TraceManager *)((char *)this + 184));
  v2 = 0;
  v3 = (_QWORD *)((char *)this + 8);
  v4 = 4LL;
  do
  {
    v2 |= (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 120LL))(*v3);
    ++v3;
    --v4;
  }
  while ( v4 );
  if ( v2 )
    Microsoft::Diagnostics::TraceManager::UnthrottleHighestPriorityTraces(this);
  Microsoft::Diagnostics::TraceManager::ConfigureExpirationTimer(this);
  if ( v7 )
  {
    v5 = _Mtx_unlock(v6);
    if ( v5 )
      std::_Throw_C_error(v5);
  }
}
