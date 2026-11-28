/*
 * XREFs of ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x18004F5CC
 * Callers:
 *     ?DrainQueuedISyntheticEvents@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000CB70 (-DrainQueuedISyntheticEvents@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180017A08 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent_::_1_::dtor$0 @ 0x180056376 (_Microsoft--Diagnostics--CAsimovUploader--LogSyntheticEvent_--_1_--dtor$0.c)
 *     ??$try_lock_for@_JU?$ratio@$00$00@std@@@timed_mutex@std@@QEAA_NAEBV?$duration@_JU?$ratio@$00$00@std@@@chrono@1@@Z @ 0x18007FCB8 (--$try_lock_for@_JU-$ratio@$00$00@std@@@timed_mutex@std@@QEAA_NAEBV-$duration@_JU-$ratio@$00$00@.c)
 *     _std::timed_mutex::try_lock_for___int64_std::ratio_1_1____::_1_::dtor$0 @ 0x18007FD4D (_std--timed_mutex--try_lock_for___int64_std--ratio_1_1____--_1_--dtor$0.c)
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x180080F40 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     _SvcCtrlHandler_::_1_::dtor$2 @ 0x18008130F (_SvcCtrlHandler_--_1_--dtor$2.c)
 *     _SvcCtrlHandler_::_1_::dtor$7 @ 0x180081327 (_SvcCtrlHandler_--_1_--dtor$7.c)
 *     ??$_Try_lock_until@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@recursive_timed_mutex@std@@QEAA_NV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@@Z @ 0x1800AA6D0 (--$_Try_lock_until@V-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@.c)
 *     _std::recursive_timed_mutex::_Try_lock_until_std::chrono::time_point_std::chrono::steady_clock_std::chrono::duration___int64_std::ratio_1_1000000000________::_1_::dtor$0 @ 0x1800AA77C (_std--recursive_timed_mutex--_Try_lock_until_std--chrono--time_point_std--chrono--steady_clock_s.c)
 * Callees:
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 */

void __fastcall std::unique_lock<std::mutex>::~unique_lock<std::mutex>(__int64 a1)
{
  unsigned int v1; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = _Mtx_unlock(*(_Mtx_t *)a1);
    std::_Check_C_return(v1);
  }
}
