/*
 * XREFs of ?GetTransitionTrigger@CTransition@Diagnostics@Microsoft@@QEAA?BV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x180044858
 * Callers:
 *     ?CopyStateModel@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAVCScenarioStateModel@23@AEAV?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@Z @ 0x180038F90 (-CopyStateModel@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAVCScenarioStateModel@23@AEAV-$s.c)
 *     ?IsSourceTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x180043D9C (-IsSourceTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NV-$shared_ptr@VITrigger@Diagno.c)
 *     ?IsScenarioTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEBA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800448B4 (-IsScenarioTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEBA_NV-$shared_ptr@VITrigger@Diag.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::CTransition::GetTransitionTrigger(__int64 *a1, _QWORD *a2)
{
  __int64 v3; // rdi
  __int64 v4; // rsi
  std::_Ref_count_base *v5; // rcx
  _QWORD *result; // rax

  *a2 = 0LL;
  a2[1] = 0LL;
  v3 = a1[1];
  v4 = *a1;
  if ( v3 )
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  v5 = (std::_Ref_count_base *)a2[1];
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  *a2 = v4;
  result = a2;
  a2[1] = v3;
  return result;
}
