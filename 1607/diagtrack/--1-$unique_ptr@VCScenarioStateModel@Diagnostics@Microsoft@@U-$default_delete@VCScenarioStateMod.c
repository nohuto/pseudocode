/*
 * XREFs of ??1?$unique_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@U?$default_delete@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800D2100
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioDef::CScenarioDef_::_1_::dtor$15 @ 0x1800D20B4 (_Microsoft--Diagnostics--CScenarioDef--CScenarioDef_--_1_--dtor$15.c)
 * Callees:
 *     ??_GCScenarioStateModel@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800C3124 (--_GCScenarioStateModel@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

Microsoft::Diagnostics::CScenarioStateModel *__fastcall std::unique_ptr<Microsoft::Diagnostics::CScenarioStateModel>::~unique_ptr<Microsoft::Diagnostics::CScenarioStateModel>(
        Microsoft::Diagnostics::CScenarioStateModel **a1)
{
  Microsoft::Diagnostics::CScenarioStateModel *v1; // rcx
  Microsoft::Diagnostics::CScenarioStateModel *result; // rax

  v1 = *a1;
  if ( v1 )
    return Microsoft::Diagnostics::CScenarioStateModel::`scalar deleting destructor'(v1, 1);
  return result;
}
