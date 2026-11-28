/*
 * XREFs of ??1?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18008F5B8
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioManager::ScenarioLoadCallback_::_1_::dtor$0 @ 0x1800BC2DD (_Microsoft--Diagnostics--CScenarioManager--ScenarioLoadCallback_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CScenarioStorageXmlFile::LoadScenarioFromString_::_1_::dtor$5 @ 0x1800CE63C (_Microsoft--Diagnostics--CScenarioStorageXmlFile--LoadScenarioFromString_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::CScenarioStorageXmlFile::ParseOneScenario_::_1_::dtor$0 @ 0x1800CF021 (_Microsoft--Diagnostics--CScenarioStorageXmlFile--ParseOneScenario_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::IFilter::AddDataDomainTrigger_::_1_::dtor$1 @ 0x1800D8EA8 (_Microsoft--Diagnostics--IFilter--AddDataDomainTrigger_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::~vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>()
{
  return std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Tidy();
}
