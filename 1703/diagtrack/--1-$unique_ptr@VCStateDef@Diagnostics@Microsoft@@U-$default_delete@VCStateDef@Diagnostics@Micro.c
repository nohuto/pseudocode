/*
 * XREFs of ??1?$unique_ptr@VCStateDef@Diagnostics@Microsoft@@U?$default_delete@VCStateDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180124608
 * Callers:
 *     _Microsoft::Diagnostics::CTransitionDef::Parse_::_1_::dtor$8 @ 0x18012CD68 (_Microsoft--Diagnostics--CTransitionDef--Parse_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::CScenarioStateModelDef::CScenarioStateModelDef_::_1_::dtor$3 @ 0x18012E3B6 (_Microsoft--Diagnostics--CScenarioStateModelDef--CScenarioStateModelDef_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CScenarioStateModelDef::CScenarioStateModelDef_::_1_::dtor$4 @ 0x18012E3C2 (_Microsoft--Diagnostics--CScenarioStateModelDef--CScenarioStateModelDef_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CScenarioStateModelDef::CScenarioStateModelDef_::_1_::dtor$5 @ 0x18012E3CE (_Microsoft--Diagnostics--CScenarioStateModelDef--CScenarioStateModelDef_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::CScenarioStateModelDef::CScenarioStateModelDef_::_1_::dtor$6 @ 0x18012E3DA (_Microsoft--Diagnostics--CScenarioStateModelDef--CScenarioStateModelDef_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::CScenarioStateModelDef::Parse_::_1_::dtor$13 @ 0x18012F26D (_Microsoft--Diagnostics--CScenarioStateModelDef--Parse_--_1_--dtor$13.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy@?$vector@V?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXXZ @ 0x18012A2F4 (-_Tidy@-$vector@V-$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U-$default_delete@VCTransit.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::CStateDef>::~unique_ptr<Microsoft::Diagnostics::CStateDef>(
        void **a1)
{
  char *v1; // rbx

  v1 = (char *)*a1;
  if ( *a1 )
  {
    std::vector<std::unique_ptr<Microsoft::Diagnostics::CTransitionDef>>::_Tidy(v1 + 8);
    operator delete(v1);
  }
}
