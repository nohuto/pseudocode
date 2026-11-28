/*
 * XREFs of ??1?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800ED29C
 * Callers:
 *     _Microsoft::Diagnostics::TransitionDef::Parse_::_1_::dtor$8 @ 0x1800F6735 (_Microsoft--Diagnostics--TransitionDef--Parse_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::ScenarioStateModelDef::ScenarioStateModelDef_::_1_::dtor$5 @ 0x1800F7C9B (_Microsoft--Diagnostics--ScenarioStateModelDef--ScenarioStateModelDef_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::ScenarioStateModelDef::ScenarioStateModelDef_::_1_::dtor$6 @ 0x1800F7CA7 (_Microsoft--Diagnostics--ScenarioStateModelDef--ScenarioStateModelDef_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::ScenarioStateModelDef::ScenarioStateModelDef_::_1_::dtor$7 @ 0x1800F7CB3 (_Microsoft--Diagnostics--ScenarioStateModelDef--ScenarioStateModelDef_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::ScenarioStateModelDef::ScenarioStateModelDef_::_1_::dtor$8 @ 0x1800F7CBF (_Microsoft--Diagnostics--ScenarioStateModelDef--ScenarioStateModelDef_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::ScenarioStateModelDef::Parse_::_1_::dtor$13 @ 0x1800F8B65 (_Microsoft--Diagnostics--ScenarioStateModelDef--Parse_--_1_--dtor$13.c)
 * Callees:
 *     ??_GStateDef@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800EDA94 (--_GStateDef@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<Microsoft::Diagnostics::StateDef>::~unique_ptr<Microsoft::Diagnostics::StateDef>(
        Microsoft::Diagnostics::StateDef **a1,
        unsigned int a2)
{
  Microsoft::Diagnostics::StateDef *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return Microsoft::Diagnostics::StateDef::`scalar deleting destructor'(v2, a2);
  return result;
}
