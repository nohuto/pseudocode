/*
 * XREFs of ?ProcessProducerInWatchList@CThrottleMonitor@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@W4TriggerPersistence@@_K@Z @ 0x1800C31E8
 * Callers:
 *     ?OnReceiveAtEventStore@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBVITrigger@23@@Z @ 0x180040918 (-OnReceiveAtEventStore@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBVITrigger@23@@Z.c)
 * Callees:
 *     memcmp_0 @ 0x18008C5BA (memcmp_0.c)
 */

void __fastcall Microsoft::Diagnostics::CThrottleMonitor::ProcessProducerInWatchList(
        __int64 a1,
        const void *a2,
        char a3,
        unsigned __int64 a4)
{
  __int64 *v6; // rsi
  __int64 *v7; // rdi
  __int64 *v8; // rbx
  __int64 *v9; // [rsp+40h] [rbp+8h]

  v6 = *(__int64 **)(2616LL * a3 + a1 + 2632);
  v7 = v6;
  v8 = (__int64 *)v6[1];
  while ( !*((_BYTE *)v8 + 25) )
  {
    if ( memcmp_0(v8 + 4, a2, 0x10uLL) >= 0 )
    {
      v7 = v8;
      v8 = (__int64 *)*v8;
    }
    else
    {
      v8 = (__int64 *)v8[2];
    }
  }
  if ( v7 == v6 || (v9 = v7, memcmp_0(a2, v7 + 4, 0x10uLL) < 0) )
    v9 = v6;
  Microsoft::Diagnostics::CThrottleMonitor::CTimeInterval::IncrementHitCount(
    (Microsoft::Diagnostics::CThrottleMonitor::CTimeInterval *)v9[6],
    a4);
}
