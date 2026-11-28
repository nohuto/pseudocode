/*
 * XREFs of ?wait_until@condition_variable@std@@QEAA?AW4cv_status@2@AEAV?$unique_lock@Vmutex@std@@@2@PEBUxtime@@@Z @ 0x180081F30
 * Callers:
 *     ??$wait_until@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@V_lambda_401ff006eddbef3991c968d538f042a5_@@@condition_variable@std@@QEAA_NAEAV?$unique_lock@Vmutex@std@@@1@AEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@V_lambda_401ff006eddbef3991c968d538f042a5_@@@Z @ 0x18007FD60 (--$wait_until@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@23@V_lambda_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::condition_variable::wait_until(_Cnd_t a1, _Mtx_t *a2, const xtime *a3)
{
  unsigned int v6; // edi
  int v7; // eax
  int v8; // ebx

  v6 = 0;
  if ( !_Mtx_current_owns(*a2) )
    std::_Throw_Cpp_error(4);
  v7 = _Cnd_timedwait(a1, *a2, a3);
  v8 = v7;
  if ( v7 )
  {
    if ( v7 == 2 )
      return 1;
    std::_Throw_C_error(v7);
  }
  if ( v8 == 2 )
    return 1;
  return v6;
}
