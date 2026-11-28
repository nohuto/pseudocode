/*
 * XREFs of ??$try_lock_for@_JU?$ratio@$00$00@std@@@timed_mutex@std@@QEAA_NAEBV?$duration@_JU?$ratio@$00$00@std@@@chrono@1@@Z @ 0x18007FCB8
 * Callers:
 *     ?UploadEtlFilesMain@@YAXXZ @ 0x1800813D8 (-UploadEtlFilesMain@@YAXXZ.c)
 * Callees:
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x18004F5CC (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$wait_until@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@V_lambda_401ff006eddbef3991c968d538f042a5_@@@condition_variable@std@@QEAA_NAEAV?$unique_lock@Vmutex@std@@@1@AEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@V_lambda_401ff006eddbef3991c968d538f042a5_@@@Z @ 0x18007FD60 (--$wait_until@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@23@V_lambda_.c)
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ @ 0x180081B20 (-now@steady_clock@chrono@std@@SA-AV-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::timed_mutex::try_lock_for<__int64,std::ratio<1,1>>(char *a1)
{
  unsigned int v2; // eax
  char v3; // bl
  char *v5; // [rsp+28h] [rbp-20h] BYREF
  char v6; // [rsp+30h] [rbp-18h]
  char v7; // [rsp+58h] [rbp+10h] BYREF

  std::chrono::steady_clock::now(&v7);
  v5 = a1;
  v2 = _Mtx_lock((_Mtx_t)a1);
  std::_Check_C_return(v2);
  v6 = 1;
  v3 = 0;
  if ( (unsigned __int8)std::condition_variable::wait_until<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>,_lambda_401ff006eddbef3991c968d538f042a5_>((_Cnd_t)(a1 + 80)) )
  {
    *((_DWORD *)a1 + 38) = -1;
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v5);
    return 1;
  }
  else
  {
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v5);
  }
  return v3;
}
