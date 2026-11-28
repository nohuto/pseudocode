/*
 * XREFs of _std::shared_ptr_Microsoft::Diagnostics::CScenarioStateModel_::_Resetp_Microsoft::Diagnostics::CScenarioStateModel_std::default_delete_Microsoft::Diagnostics::CScenarioStateModel____::_1_::catch$0 @ 0x1800D1B8F
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800518A0 (_CxxThrowException_0.c)
 *     ??_GCScenarioStateModel@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800C3124 (--_GCScenarioStateModel@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void __fastcall __noreturn std::shared_ptr_Microsoft::Diagnostics::CScenarioStateModel_::_Resetp_Microsoft::Diagnostics::CScenarioStateModel_std::default_delete_Microsoft::Diagnostics::CScenarioStateModel____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  Microsoft::Diagnostics::CScenarioStateModel *v2; // rcx

  v2 = *(Microsoft::Diagnostics::CScenarioStateModel **)(a2 + 72);
  if ( v2 )
    Microsoft::Diagnostics::CScenarioStateModel::`scalar deleting destructor'(v2, 1);
  throw;
}
