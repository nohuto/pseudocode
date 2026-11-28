/*
 * XREFs of ??$try_lock_until@Vsteady_clock@chrono@utl@@V?$duration@_JV?$ratio@$00$0DOI@@utl@@@23@@timed_mutex@utl@@QEAA_NAEBV?$time_point@Vsteady_clock@chrono@utl@@V?$duration@_JV?$ratio@$00$0DOI@@utl@@@23@@chrono@1@@Z @ 0x1800B9E24
 * Callers:
 *     ??$try_lock_for@_JV?$ratio@$00$00@utl@@@?$unique_lock@Vtimed_mutex@utl@@@utl@@QEAA_NAEBV?$duration@_JV?$ratio@$00$00@utl@@@chrono@1@@Z @ 0x1800B9DB0 (--$try_lock_for@_JV-$ratio@$00$00@utl@@@-$unique_lock@Vtimed_mutex@utl@@@utl@@QEAA_NAEBV-$durati.c)
 * Callees:
 *     ?_WaitForUnlock@timed_mutex@utl@@AEAAXK@Z @ 0x1800BAD64 (-_WaitForUnlock@timed_mutex@utl@@AEAAXK@Z.c)
 *     ?now@steady_clock@chrono@utl@@SA?AV?$time_point@Vsteady_clock@chrono@utl@@V?$duration@_JV?$ratio@$00$0DOI@@utl@@@23@@23@XZ @ 0x1800BADC0 (-now@steady_clock@chrono@utl@@SA-AV-$time_point@Vsteady_clock@chrono@utl@@V-$duration@_JV-$ratio.c)
 *     ?try_lock@timed_mutex@utl@@QEAA_NXZ @ 0x1800BAE54 (-try_lock@timed_mutex@utl@@QEAA_NXZ.c)
 */

bool __fastcall utl::timed_mutex::try_lock_until<utl::chrono::steady_clock,utl::chrono::duration<__int64,utl::ratio<1,1000>>>(
        utl::timed_mutex *this,
        _QWORD *a2)
{
  bool v4; // bl
  _QWORD *v5; // rax
  unsigned int v6; // edx
  char v8; // [rsp+40h] [rbp+18h] BYREF

  while ( 1 )
  {
    v4 = utl::timed_mutex::try_lock(this);
    if ( v4 )
      break;
    v5 = (_QWORD *)utl::chrono::steady_clock::now(&v8);
    if ( *v5 >= *a2 )
      break;
    v6 = 0x7FFFFFFF;
    if ( *a2 - *v5 < 0x7FFFFFFFuLL )
      v6 = *(_DWORD *)a2 - *(_DWORD *)v5;
    if ( !v6 )
      break;
    utl::timed_mutex::_WaitForUnlock(this, v6);
  }
  return v4;
}
