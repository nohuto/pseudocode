/*
 * XREFs of ?owns_lock@?$unique_lock@Vtimed_mutex@std@@@std@@QEBA_NXZ @ 0x18002721C
 * Callers:
 *     ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180096DC4 (-OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall std::unique_lock<std::timed_mutex>::owns_lock(__int64 a1)
{
  return *(_BYTE *)(a1 + 8);
}
