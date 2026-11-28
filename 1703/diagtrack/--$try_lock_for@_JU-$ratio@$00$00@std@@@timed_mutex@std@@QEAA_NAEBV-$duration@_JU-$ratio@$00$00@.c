/*
 * XREFs of ??$try_lock_for@_JU?$ratio@$00$00@std@@@timed_mutex@std@@QEAA_NAEBV?$duration@_JU?$ratio@$00$00@std@@@chrono@1@@Z @ 0x1800CE4FC
 * Callers:
 *     ??$try_lock_for@_JU?$ratio@$00$00@std@@@?$unique_lock@Vtimed_mutex@std@@@std@@QEAA_NAEBV?$duration@_JU?$ratio@$00$00@std@@@chrono@1@@Z @ 0x1800CE464 (--$try_lock_for@_JU-$ratio@$00$00@std@@@-$unique_lock@Vtimed_mutex@std@@@std@@QEAA_NAEBV-$durati.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800C88E0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     std::condition_variable::wait_until_std::chrono::steady_clock_std::chrono::duration___int64_std::ratio_1_1000000000_____lambda_401ff006eddbef3991c968d538f042a5___ @ 0x1800CE5A8 (std--condition_variable--wait_until_std--chrono--steady_clock_std--chrono--duration___int64_std-.c)
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ @ 0x1800CFF18 (-now@steady_clock@chrono@std@@SA-AV-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::timed_mutex::try_lock_for<__int64,std::ratio<1,1>>(__int64 a1)
{
  char v2; // bl
  int v3; // eax
  _Mtx_t v5; // [rsp+28h] [rbp-20h] BYREF
  char v6; // [rsp+30h] [rbp-18h]
  char v7; // [rsp+58h] [rbp+10h] BYREF

  std::chrono::steady_clock::now(&v7);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v5,
    (struct _Mtx_internal_imp_t *)a1);
  v2 = 0;
  if ( (unsigned __int8)std::condition_variable::wait_until_std::chrono::steady_clock_std::chrono::duration___int64_std::ratio_1_1000000000_____lambda_401ff006eddbef3991c968d538f042a5___((_Cnd_t)(a1 + 80)) )
  {
    *(_DWORD *)(a1 + 152) = -1;
    if ( v6 )
    {
      v3 = _Mtx_unlock(v5);
      if ( v3 )
        std::_Throw_C_error(v3);
    }
    return 1;
  }
  else
  {
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v5);
  }
  return v2;
}
