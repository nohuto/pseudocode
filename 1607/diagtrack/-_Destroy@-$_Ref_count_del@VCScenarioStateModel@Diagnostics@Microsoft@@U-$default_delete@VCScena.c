/*
 * XREFs of ?_Destroy@?$_Ref_count_del@VCScenarioStateModel@Diagnostics@Microsoft@@U?$default_delete@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x1800D7D80
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCScenarioStateModel@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800C3124 (--_GCScenarioStateModel@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

Microsoft::Diagnostics::CScenarioStateModel *__fastcall std::_Ref_count_del<Microsoft::Diagnostics::CScenarioStateModel,std::default_delete<Microsoft::Diagnostics::CScenarioStateModel>>::_Destroy(
        __int64 a1)
{
  Microsoft::Diagnostics::CScenarioStateModel *v1; // rcx
  Microsoft::Diagnostics::CScenarioStateModel *result; // rax

  v1 = *(Microsoft::Diagnostics::CScenarioStateModel **)(a1 + 16);
  if ( v1 )
    return Microsoft::Diagnostics::CScenarioStateModel::`scalar deleting destructor'(v1, 1);
  return result;
}
