/*
 * XREFs of ??1?$unique_ptr@VCScenarioStateModelInst@Diagnostics@Microsoft@@U?$default_delete@VCScenarioStateModelInst@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800F6238
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioInst::CScenarioInst_::_1_::dtor$0 @ 0x18011353A (_Microsoft--Diagnostics--CScenarioInst--CScenarioInst_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800F6350 (--1CScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::CScenarioStateModelInst>::~unique_ptr<Microsoft::Diagnostics::CScenarioStateModelInst>(
        Microsoft::Diagnostics::CScenarioStateModelInst **a1)
{
  Microsoft::Diagnostics::CScenarioStateModelInst *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    Microsoft::Diagnostics::CScenarioStateModelInst::~CScenarioStateModelInst(*a1);
    operator delete(v1);
  }
}
