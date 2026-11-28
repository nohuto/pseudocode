/*
 * XREFs of ??1?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@std@@QEAA@XZ @ 0x18003820C
 * Callers:
 *     _Microsoft::Diagnostics::DefaultRingBufferEventStore::DefaultRingBufferEventStore_::_1_::dtor$0 @ 0x180037E36 (_Microsoft--Diagnostics--DefaultRingBufferEventStore--DefaultRingBufferEventStore_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::RingBufferEventStore::FlushPreCompressBuffers_::_1_::dtor$1 @ 0x180039066 (_Microsoft--Diagnostics--RingBufferEventStore--FlushPreCompressBuffers_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::RingBuffer::GetPreCompressBufferTypes_::_1_::dtor$0 @ 0x180039776 (_Microsoft--Diagnostics--RingBuffer--GetPreCompressBufferTypes_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovConstantEventBuffer::AsimovConstantEventBuffer_::_1_::dtor$1 @ 0x18003EF73 (_Microsoft--Diagnostics--AsimovConstantEventBuffer--AsimovConstantEventBuffer_--_1_--dtor$1.c)
 *     _DeflateStream::_DeflateStream_::_1_::dtor$0 @ 0x18003F8EE (_DeflateStream--_DeflateStream_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::RingBuffer::RecoverDirtyHeaderData_::_1_::dtor$3 @ 0x1800419B3 (_Microsoft--Diagnostics--RingBuffer--RecoverDirtyHeaderData_--_1_--dtor$3.c)
 *     _DeflateStream::DeflateStream_::_1_::dtor$0 @ 0x180043D14 (_DeflateStream--DeflateStream_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovEventBuffer::Commit_::_1_::dtor$0 @ 0x180044435 (_Microsoft--Diagnostics--AsimovEventBuffer--Commit_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovEventBuffer::Commit_::_1_::dtor$97 @ 0x1800444BD (_Microsoft--Diagnostics--AsimovEventBuffer--Commit_--_1_--dtor$97.c)
 *     _InflateStream::InflateData_::_1_::dtor$1 @ 0x1800844DB (_InflateStream--InflateData_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::FileWrapStream::Write_::_1_::dtor$2 @ 0x18008FC2F (_Microsoft--Diagnostics--FileWrapStream--Write_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl_::_1_::dtor$17 @ 0x1800A5D24 (_Microsoft--Diagnostics--UtcApiManager--EscalateScenarioImpl_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl_::_1_::dtor$18 @ 0x1800A5D30 (_Microsoft--Diagnostics--UtcApiManager--EscalateScenarioImpl_--_1_--dtor$18.c)
 *     _Microsoft::Diagnostics::IoRequest::IoRequest_::_1_::dtor$0 @ 0x1800AD885 (_Microsoft--Diagnostics--IoRequest--IoRequest_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::ReadBytesFromFile_::_1_::dtor$1 @ 0x1800C7425 (_Microsoft--Diagnostics--Utils--FileSystem--ReadBytesFromFile_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ReadScenarioParseResults_::_1_::dtor$2 @ 0x1800C7646 (_Microsoft--Diagnostics--ScenarioManager--ReadScenarioParseResults_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::MatchEngine::GenerateScenarioCompletionEvent_::_1_::dtor$29 @ 0x1800DB5C3 (_Microsoft--Diagnostics--MatchEngine--GenerateScenarioCompletionEvent_--_1_--dtor$29.c)
 *     _Microsoft::Diagnostics::MatchEngine::GenerateScenarioCompletionEvent_::_1_::dtor$30 @ 0x1800DB5CF (_Microsoft--Diagnostics--MatchEngine--GenerateScenarioCompletionEvent_--_1_--dtor$30.c)
 *     _Microsoft::Diagnostics::IActionDef::GenerateTraceSnapEvent_::_1_::dtor$1 @ 0x1800E7D9C (_Microsoft--Diagnostics--IActionDef--GenerateTraceSnapEvent_--_1_--dtor$1.c)
 *     _std::make_unique_Microsoft::Diagnostics::EventSignatureBuilder_void__::_1_::dtor$2 @ 0x18011F7FF (_std--make_unique_Microsoft--Diagnostics--EventSignatureBuilder_void__--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EtwSession::ImportAllEnabledGroupsFromEtwLogger_::_1_::dtor$1 @ 0x180135E43 (_Microsoft--Diagnostics--EtwSession--ImportAllEnabledGroupsFromEtwLogger_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EtwSession::ImportAllEnabledGroupsFromEtwLogger_::_1_::dtor$2 @ 0x180135E4F (_Microsoft--Diagnostics--EtwSession--ImportAllEnabledGroupsFromEtwLogger_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EtwSession::ImportAllEnabledProvidersFromEtwLogger_::_1_::dtor$1 @ 0x1801361BB (_Microsoft--Diagnostics--EtwSession--ImportAllEnabledProvidersFromEtwLogger_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EtwSession::ImportAllEnabledProvidersFromEtwLogger_::_1_::dtor$2 @ 0x1801361C7 (_Microsoft--Diagnostics--EtwSession--ImportAllEnabledProvidersFromEtwLogger_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::SevilleTenant::BringUpSystems_::_1_::dtor$2 @ 0x18014174D (_Microsoft--Diagnostics--SevilleTenant--BringUpSystems_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AriaTenant::BringUpSystems_::_1_::dtor$2 @ 0x180142577 (_Microsoft--Diagnostics--AriaTenant--BringUpSystems_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::XmlFileSignatureVerifier::IsSignatureValid_::_1_::dtor$2 @ 0x180178ED6 (_Microsoft--Diagnostics--XmlFileSignatureVerifier--IsSignatureValid_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TriggerBufferMonitor::TriggerBufferMonitor_::_1_::dtor$2 @ 0x18017F4AD (_Microsoft--Diagnostics--TriggerBufferMonitor--TriggerBufferMonitor_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::vector<enum StorageBufferType>::~vector<enum StorageBufferType>(__int64 a1)
{
  return std::vector<enum StorageBufferType>::_Tidy(a1);
}
