/*
 * XREFs of _std::shared_ptr_Microsoft::Diagnostics::CScenarioStateModel_::_Resetp_Microsoft::Diagnostics::CScenarioStateModel_std::default_delete_Microsoft::Diagnostics::CScenarioStateModel____::_1_::catch$0 @ 0x180094C26
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18008A72C (_CxxThrowException_0.c)
 *     ??R?$default_delete@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@QEBAXPEAVCScenarioStateModel@Diagnostics@Microsoft@@@Z @ 0x1800CAC8C (--R-$default_delete@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@QEBAXPEAVCScenarioStateMod.c)
 */

void __fastcall __noreturn std::shared_ptr_Microsoft::Diagnostics::CScenarioStateModel_::_Resetp_Microsoft::Diagnostics::CScenarioStateModel_std::default_delete_Microsoft::Diagnostics::CScenarioStateModel____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::default_delete<Microsoft::Diagnostics::CScenarioStateModel>::operator()(a1, *(_QWORD *)(a2 + 72));
  throw;
}
