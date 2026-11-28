/*
 * XREFs of ??1?$unique_ptr@VCScenarioStateModelDef@Diagnostics@Microsoft@@U?$default_delete@VCScenarioStateModelDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801245DC
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioDef::CScenarioDef_::_1_::dtor$8 @ 0x18012457B (_Microsoft--Diagnostics--CScenarioDef--CScenarioDef_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::CScenarioDef::_CScenarioDef_::_1_::dtor$8 @ 0x180124A61 (_Microsoft--Diagnostics--CScenarioDef--_CScenarioDef_--_1_--dtor$8.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180124AC0 (--1CScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::CScenarioStateModelDef>::~unique_ptr<Microsoft::Diagnostics::CScenarioStateModelDef>(
        Microsoft::Diagnostics::CScenarioStateModelDef **a1)
{
  Microsoft::Diagnostics::CScenarioStateModelDef *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    Microsoft::Diagnostics::CScenarioStateModelDef::~CScenarioStateModelDef(*a1);
    operator delete(v1);
  }
}
