/*
 * XREFs of ??$_To_xtime@_JU?$ratio@$00$0DLJKMKAA@@std@@@std@@YA?AUxtime@@AEBV?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@chrono@0@@Z @ 0x18007FA5C
 * Callers:
 *     ??$wait_until@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@V_lambda_401ff006eddbef3991c968d538f042a5_@@@condition_variable@std@@QEAA_NAEAV?$unique_lock@Vmutex@std@@@1@AEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@V_lambda_401ff006eddbef3991c968d538f042a5_@@@Z @ 0x18007FD60 (--$wait_until@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@23@V_lambda_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_To_xtime<__int64,std::ratio<1,1000000000>>(__int64 a1, __int64 *a2)
{
  __int64 v3; // r8

  if ( *a2 > 0 )
  {
    v3 = 100 * _Xtime_get_ticks() + *a2;
    *(_QWORD *)a1 = v3 / 1000000000;
    *(_DWORD *)(a1 + 8) = v3 % 1000000000;
  }
  else
  {
    *(_QWORD *)a1 = 0LL;
    *(_DWORD *)(a1 + 8) = 0;
  }
  return a1;
}
