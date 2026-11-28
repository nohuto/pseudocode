/*
 * XREFs of ??$try_lock_for@_JV?$ratio@$00$00@utl@@@?$unique_lock@Vtimed_mutex@utl@@@utl@@QEAA_NAEBV?$duration@_JV?$ratio@$00$00@utl@@@chrono@1@@Z @ 0x1800B9DB0
 * Callers:
 *     ?UploadEtlFilesMain@@YAXXZ @ 0x1800BA92C (-UploadEtlFilesMain@@YAXXZ.c)
 * Callees:
 *     ??$try_lock_until@Vsteady_clock@chrono@utl@@V?$duration@_JV?$ratio@$00$0DOI@@utl@@@23@@timed_mutex@utl@@QEAA_NAEBV?$time_point@Vsteady_clock@chrono@utl@@V?$duration@_JV?$ratio@$00$0DOI@@utl@@@23@@chrono@1@@Z @ 0x1800B9E24 (--$try_lock_until@Vsteady_clock@chrono@utl@@V-$duration@_JV-$ratio@$00$0DOI@@utl@@@23@@timed_mut.c)
 *     ?now@steady_clock@chrono@utl@@SA?AV?$time_point@Vsteady_clock@chrono@utl@@V?$duration@_JV?$ratio@$00$0DOI@@utl@@@23@@23@XZ @ 0x1800BADC0 (-now@steady_clock@chrono@utl@@SA-AV-$time_point@Vsteady_clock@chrono@utl@@V-$duration@_JV-$ratio.c)
 *     ?try_lock@timed_mutex@utl@@QEAA_NXZ @ 0x1800BAE54 (-try_lock@timed_mutex@utl@@QEAA_NXZ.c)
 */

char __fastcall utl::unique_lock<utl::timed_mutex>::try_lock_for<__int64,utl::ratio<1,1>>(__int64 a1)
{
  utl::timed_mutex *v1; // rsi
  char v2; // bl
  char v5; // [rsp+50h] [rbp+18h] BYREF

  v1 = *(utl::timed_mutex **)a1;
  v2 = 0;
  if ( !*(_QWORD *)a1 || *(_BYTE *)(a1 + 8) )
    __int2c();
  if ( utl::timed_mutex::try_lock(*(utl::timed_mutex **)a1)
    || (utl::chrono::steady_clock::now(&v5),
        (unsigned __int8)utl::timed_mutex::try_lock_until<utl::chrono::steady_clock,utl::chrono::duration<__int64,utl::ratio<1,1000>>>(v1)) )
  {
    v2 = 1;
  }
  *(_BYTE *)(a1 + 8) = v2;
  return v2;
}
