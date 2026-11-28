/*
 * XREFs of _lambda_f2a3ac724cd667e275101929192025af_::operator() @ 0x1800CD7E4
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_f2a3ac724cd667e275101929192025af_@@@details@wil@@QEAA@XZ @ 0x1800CD7C4 (--1-$ScopeExitFn@V_lambda_f2a3ac724cd667e275101929192025af_@@@details@wil@@QEAA@XZ.c)
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800CE074 (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@VIScena.c)
 * Callees:
 *     ?_Decref@?$_Ptr_base@VCInFlightScenario@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180043CF4 (-_Decref@-$_Ptr_base@VCInFlightScenario@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18006289C (--4-$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z @ 0x1800872D4 (--0-$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z.c)
 */

__int64 __fastcall lambda_f2a3ac724cd667e275101929192025af_::operator()(unsigned int **a1)
{
  __int64 *v2; // rdi
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>(v4);
  std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>::operator=(
    (_QWORD *)(*(_QWORD *)(*((_QWORD *)*a1 + 5) + 16LL * *a1[1]) + 48LL),
    v2);
  return std::_Ptr_base<Microsoft::Diagnostics::CInFlightScenario>::_Decref((__int64)v2);
}
