/*
 * XREFs of ?try_lock@timed_mutex@utl@@QEAA_NXZ @ 0x1800BAE54
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x180002480 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     ??$try_lock_for@_JV?$ratio@$00$00@utl@@@?$unique_lock@Vtimed_mutex@utl@@@utl@@QEAA_NAEBV?$duration@_JV?$ratio@$00$00@utl@@@chrono@1@@Z @ 0x1800B9DB0 (--$try_lock_for@_JV-$ratio@$00$00@utl@@@-$unique_lock@Vtimed_mutex@utl@@@utl@@QEAA_NAEBV-$durati.c)
 *     ??$try_lock_until@Vsteady_clock@chrono@utl@@V?$duration@_JV?$ratio@$00$0DOI@@utl@@@23@@timed_mutex@utl@@QEAA_NAEBV?$time_point@Vsteady_clock@chrono@utl@@V?$duration@_JV?$ratio@$00$0DOI@@utl@@@23@@chrono@1@@Z @ 0x1800B9E24 (--$try_lock_until@Vsteady_clock@chrono@utl@@V-$duration@_JV-$ratio@$00$0DOI@@utl@@@23@@timed_mut.c)
 * Callees:
 *     <none>
 */

bool __fastcall utl::timed_mutex::try_lock(utl::timed_mutex *this)
{
  signed __int32 v1; // eax
  signed __int32 v2; // ett

  _m_prefetchw(this);
  v1 = *(_DWORD *)this;
  do
  {
    v2 = v1;
    v1 = _InterlockedCompareExchange((volatile signed __int32 *)this, v1 | 0x80000000, v1);
  }
  while ( v2 != v1 );
  return v1 >= 0;
}
