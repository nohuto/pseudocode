/*
 * XREFs of ?now@steady_clock@chrono@utl@@SA?AV?$time_point@Vsteady_clock@chrono@utl@@V?$duration@_JV?$ratio@$00$0DOI@@utl@@@23@@23@XZ @ 0x1800BADC0
 * Callers:
 *     ??$try_lock_for@_JV?$ratio@$00$00@utl@@@?$unique_lock@Vtimed_mutex@utl@@@utl@@QEAA_NAEBV?$duration@_JV?$ratio@$00$00@utl@@@chrono@1@@Z @ 0x1800B9DB0 (--$try_lock_for@_JV-$ratio@$00$00@utl@@@-$unique_lock@Vtimed_mutex@utl@@@utl@@QEAA_NAEBV-$durati.c)
 *     ??$try_lock_until@Vsteady_clock@chrono@utl@@V?$duration@_JV?$ratio@$00$0DOI@@utl@@@23@@timed_mutex@utl@@QEAA_NAEBV?$time_point@Vsteady_clock@chrono@utl@@V?$duration@_JV?$ratio@$00$0DOI@@utl@@@23@@chrono@1@@Z @ 0x1800B9E24 (--$try_lock_until@Vsteady_clock@chrono@utl@@V-$duration@_JV-$ratio@$00$0DOI@@utl@@@23@@timed_mut.c)
 * Callees:
 *     <none>
 */

ULONGLONG *__fastcall utl::chrono::steady_clock::now(ULONGLONG *a1)
{
  *a1 = GetTickCount64();
  return a1;
}
