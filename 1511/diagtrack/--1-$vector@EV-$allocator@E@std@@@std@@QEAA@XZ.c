/*
 * XREFs of ??1?$vector@EV?$allocator@E@std@@@std@@QEAA@XZ @ 0x1800C0310
 * Callers:
 *     _Microsoft::Diagnostics::Utils::ReadBytesFromFile_::_1_::dtor$1 @ 0x18008EF03 (_Microsoft--Diagnostics--Utils--ReadBytesFromFile_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CAsimovConstantEventBuffer::CAsimovConstantEventBuffer_::_1_::dtor$1 @ 0x18008FAB7 (_Microsoft--Diagnostics--CAsimovConstantEventBuffer--CAsimovConstantEventBuffer_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CAsimovConstantEventBuffer::CAsimovConstantEventBuffer_::_1_::dtor$3 @ 0x18008FAD3 (_Microsoft--Diagnostics--CAsimovConstantEventBuffer--CAsimovConstantEventBuffer_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CRingBuffer::DeserializeUploadData_::_1_::dtor$1 @ 0x18008FF42 (_Microsoft--Diagnostics--CRingBuffer--DeserializeUploadData_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CScenarioManager::ReadScenarioParseResults_::_1_::dtor$2 @ 0x180095139 (_Microsoft--Diagnostics--CScenarioManager--ReadScenarioParseResults_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CThrottleMonitor::EventStoreThrottleData::EventStoreThrottleData_::_1_::dtor$2 @ 0x1800986A2 (_Microsoft--Diagnostics--CThrottleMonitor--EventStoreThrottleData--EventStoreThrott_ea_1800986A2.c)
 *     _Microsoft::Diagnostics::CThrottleMonitor::EventStoreThrottleData::EventStoreThrottleData_::_1_::dtor$3 @ 0x1800986B5 (_Microsoft--Diagnostics--CThrottleMonitor--EventStoreThrottleData--EventStoreThrott_ea_1800986B5.c)
 *     _Microsoft::Diagnostics::CThrottleMonitor::TriggerBufferThrottleData::TriggerBufferThrottleData_::_1_::dtor$1 @ 0x180098EFC (_Microsoft--Diagnostics--CThrottleMonitor--TriggerBufferThrottleData--TriggerBuffer_ea_180098EFC.c)
 *     _Microsoft::Diagnostics::CThrottleMonitor::TriggerBufferThrottleData::TriggerBufferThrottleData_::_1_::dtor$3 @ 0x180098F1C (_Microsoft--Diagnostics--CThrottleMonitor--TriggerBufferThrottleData--TriggerBuffer_ea_180098F1C.c)
 *     _Microsoft::Diagnostics::XmlFileSignatureVerifier::IsSignatureValid_::_1_::dtor$0 @ 0x1800CC9DC (_Microsoft--Diagnostics--XmlFileSignatureVerifier--IsSignatureValid_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CRingBuffer::RecoverDirtyHeaderData_::_1_::dtor$2 @ 0x1800D654D (_Microsoft--Diagnostics--CRingBuffer--RecoverDirtyHeaderData_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<unsigned char>::~vector<unsigned char>(__int64 a1)
{
  std::vector<unsigned char>::_Tidy(a1);
}
