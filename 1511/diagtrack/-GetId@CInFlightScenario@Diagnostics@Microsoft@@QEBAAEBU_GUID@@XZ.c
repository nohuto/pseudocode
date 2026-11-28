/*
 * XREFs of ?GetId@CInFlightScenario@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ @ 0x180088C10
 * Callers:
 *     ?GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@5@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180062900 (-GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCInFlightS.c)
 *     ?AgeOutExpiredScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180062F6C (-AgeOutExpiredScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VIScenarioDef@.c)
 *     _Microsoft::Diagnostics::CInFlightScenario::ApplyTrigger_::_1_::catch$0 @ 0x1800954EE (_Microsoft--Diagnostics--CInFlightScenario--ApplyTrigger_--_1_--catch$0.c)
 *     ?GenerateTraceSnapEvent@IAction@Diagnostics@Microsoft@@IEAAJV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D0088 (-GenerateTraceSnapEvent@IAction@Diagnostics@Microsoft@@IEAAJV-$shared_ptr@VCInFlightScenario@Dia.c)
 *     ?ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D3B64 (-ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$.c)
 *     ?Execute@CSnapAlwaysOnTraceAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800EEC80 (-Execute@CSnapAlwaysOnTraceAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

const struct _GUID *__fastcall Microsoft::Diagnostics::CInFlightScenario::GetId(
        Microsoft::Diagnostics::CInFlightScenario *this)
{
  return (const struct _GUID *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 32LL))(*((_QWORD *)this + 6));
}
