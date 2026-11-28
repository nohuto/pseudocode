/*
 * XREFs of ??1ScenarioParsingState@@QEAA@XZ @ 0x1800CAC10
 * Callers:
 *     ?Parse@CScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@_N@Z @ 0x180053620 (-Parse@CScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAV-.c)
 *     _Microsoft::Diagnostics::CScenarioDef::Parse_::_1_::dtor$0 @ 0x180094250 (_Microsoft--Diagnostics--CScenarioDef--Parse_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x180044B7C (-_Tidy@-$vector@V-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@V.c)
 */

void __fastcall ScenarioParsingState::~ScenarioParsingState(ScenarioParsingState *this)
{
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilter>>::_Tidy((__int64)this + 24);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Tidy((__int64)this);
}
