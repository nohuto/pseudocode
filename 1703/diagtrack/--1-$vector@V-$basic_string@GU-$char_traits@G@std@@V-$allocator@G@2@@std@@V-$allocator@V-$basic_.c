/*
 * XREFs of ??1?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x1800C8B28
 * Callers:
 *     _Microsoft::Diagnostics::CTracer::CancelTracing_::_1_::dtor$7 @ 0x18008A5E8 (_Microsoft--Diagnostics--CTracer--CancelTracing_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::ParseResponseHeaders_::_1_::dtor$1 @ 0x18008ADCC (_Microsoft--Diagnostics--CAsimovUploader--ParseResponseHeaders_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::Utils::String::Split_::_1_::dtor$0 @ 0x18008B1CD (_Microsoft--Diagnostics--Utils--String--Split_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CAsimovEndpointConfig::CAsimovEndpointConfig_::_1_::dtor$1 @ 0x18008BA20 (_Microsoft--Diagnostics--CAsimovEndpointConfig--CAsimovEndpointConfig_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CAsimovEndpointConfig::CAsimovEndpointConfig_::_1_::dtor$2 @ 0x18008BA30 (_Microsoft--Diagnostics--CAsimovEndpointConfig--CAsimovEndpointConfig_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CSettingsManager::LoadPreviouslyRegisteredSettingsEndpoints_::_1_::dtor$2 @ 0x18008E086 (_Microsoft--Diagnostics--CSettingsManager--LoadPreviouslyRegisteredSettingsEndpoint_ea_18008E086.c)
 *     _Microsoft::Diagnostics::CEventMonitorManager::Clean_::_1_::dtor$1 @ 0x18008F0A6 (_Microsoft--Diagnostics--CEventMonitorManager--Clean_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CEventMonitorManager::Load_::_1_::dtor$4 @ 0x18008F15F (_Microsoft--Diagnostics--CEventMonitorManager--Load_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CScenarioManager::RegisterForTelemetryOptInRegKeyListenersImpl_::_1_::dtor$0 @ 0x18008F71C (_Microsoft--Diagnostics--CScenarioManager--RegisterForTelemetryOptInRegKeyListenersImpl_--_1_--d.c)
 *     _Microsoft::Diagnostics::CSchemaRequestManager::Load_::_1_::dtor$1 @ 0x180094094 (_Microsoft--Diagnostics--CSchemaRequestManager--Load_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CSchemaRequestManager::Load_::_1_::dtor$3 @ 0x1800940AC (_Microsoft--Diagnostics--CSchemaRequestManager--Load_--_1_--dtor$3.c)
 *     UtcSysprepGeneralize$dtor$15 @ 0x1800D0AAE (UtcSysprepGeneralize$dtor$15.c)
 *     _Microsoft::Diagnostics::CAsimovEndpointConfig::_CAsimovEndpointConfig_::_1_::dtor$1 @ 0x1800D463B (_Microsoft--Diagnostics--CAsimovEndpointConfig--_CAsimovEndpointConfig_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CAsimovEndpointConfig::_CAsimovEndpointConfig_::_1_::dtor$2 @ 0x1800D464B (_Microsoft--Diagnostics--CAsimovEndpointConfig--_CAsimovEndpointConfig_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::_CAsimovUploader_::_1_::dtor$83 @ 0x1800D4A9D (_Microsoft--Diagnostics--CAsimovUploader--_CAsimovUploader_--_1_--dtor$83.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::_CAsimovUploader_::_1_::dtor$84 @ 0x1800D4AAD (_Microsoft--Diagnostics--CAsimovUploader--_CAsimovUploader_--_1_--dtor$84.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::UploadScenario_::_1_::dtor$0 @ 0x1800D5EE1 (_Microsoft--Diagnostics--CAsimovUploader--UploadScenario_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CScenarioInst::CScenarioInst_::_1_::dtor$5 @ 0x18011358A (_Microsoft--Diagnostics--CScenarioInst--CScenarioInst_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::CScenarioCounterStorage::DeleteExpiredScenarios_::_1_::dtor$5 @ 0x18011D03E (_Microsoft--Diagnostics--CScenarioCounterStorage--DeleteExpiredScenarios_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::CTransitionDef::ParseSelectFieldsAttribute_::_1_::dtor$0 @ 0x18012D31C (_Microsoft--Diagnostics--CTransitionDef--ParseSelectFieldsAttribute_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CTransitionDef::ParseSelectFieldsAttribute_::_1_::dtor$1 @ 0x18012D328 (_Microsoft--Diagnostics--CTransitionDef--ParseSelectFieldsAttribute_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CPicFileInfoFilterDef::IsSatisfied_::_1_::dtor$2 @ 0x18013B0D7 (_Microsoft--Diagnostics--CPicFileInfoFilterDef--IsSatisfied_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CMiniSlot::ParseClusterProperties_::_1_::dtor$2 @ 0x18014E937 (_Microsoft--Diagnostics--CMiniSlot--ParseClusterProperties_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CMiniSlot::WriteWerTraceKeys_::_1_::dtor$0 @ 0x18014F887 (_Microsoft--Diagnostics--CMiniSlot--WriteWerTraceKeys_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<std::wstring>::~vector<std::wstring>(void **a1)
{
  std::vector<std::wstring>::_Tidy(a1);
}
