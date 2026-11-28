/*
 * XREFs of ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800C88E0
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent_::_1_::dtor$0 @ 0x18008999E (_Microsoft--Diagnostics--CAsimovUploader--LogSyntheticEvent_--_1_--dtor$0.c)
 *     ??$try_lock_for@_JU?$ratio@$00$00@std@@@timed_mutex@std@@QEAA_NAEBV?$duration@_JU?$ratio@$00$00@std@@@chrono@1@@Z @ 0x1800CE4FC (--$try_lock_for@_JU-$ratio@$00$00@std@@@timed_mutex@std@@QEAA_NAEBV-$duration@_JU-$ratio@$00$00@.c)
 *     _std::timed_mutex::try_lock_for___int64_std::ratio_1_1____::_1_::dtor$0 @ 0x1800CE599 (_std--timed_mutex--try_lock_for___int64_std--ratio_1_1____--_1_--dtor$0.c)
 *     _std::unique_lock_std::timed_mutex_::unique_lock_std::timed_mutex__::_1_::dtor$1 @ 0x1800CE6D3 (_std--unique_lock_std--timed_mutex_--unique_lock_std--timed_mutex__--_1_--dtor$1.c)
 *     _std::recursive_timed_mutex::_Try_lock_until_std::chrono::time_point_std::chrono::steady_clock_std::chrono::duration___int64_std::ratio_1_1000000000________::_1_::dtor$0 @ 0x1800F5F08 (_std--recursive_timed_mutex--_Try_lock_until_std--chrono--time_point_std--chrono--steady_clock_s.c)
 * Callees:
 *     <none>
 */

void __fastcall std::unique_lock<std::mutex>::~unique_lock<std::mutex>(__int64 a1)
{
  int v1; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = _Mtx_unlock(*(_Mtx_t *)a1);
    if ( v1 )
      std::_Throw_C_error(v1);
  }
}
