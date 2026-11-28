/*
 * XREFs of ??1?$unique_ptr@VScenarioStateModelDef@Diagnostics@Microsoft@@U?$default_delete@VScenarioStateModelDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800ED270
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioDef::ScenarioDef_::_1_::dtor$9 @ 0x1800ED1F3 (_Microsoft--Diagnostics--ScenarioDef--ScenarioDef_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::ScenarioDef::_ScenarioDef_::_1_::dtor$9 @ 0x1800ED766 (_Microsoft--Diagnostics--ScenarioDef--_ScenarioDef_--_1_--dtor$9.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800ED7C8 (--1ScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::ScenarioStateModelDef>::~unique_ptr<Microsoft::Diagnostics::ScenarioStateModelDef>(
        Microsoft::Diagnostics::ScenarioStateModelDef **a1)
{
  Microsoft::Diagnostics::ScenarioStateModelDef *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    Microsoft::Diagnostics::ScenarioStateModelDef::~ScenarioStateModelDef(*a1);
    operator delete(v1);
  }
}
