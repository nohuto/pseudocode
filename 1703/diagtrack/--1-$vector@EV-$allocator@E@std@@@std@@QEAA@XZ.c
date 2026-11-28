/*
 * XREFs of ??1?$vector@EV?$allocator@E@std@@@std@@QEAA@XZ @ 0x1800C8A00
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovEventBuffer::Commit_::_1_::dtor$0 @ 0x18008C3D6 (_Microsoft--Diagnostics--CAsimovEventBuffer--Commit_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CAsimovEventBuffer::Commit_::_1_::dtor$90 @ 0x18008C45E (_Microsoft--Diagnostics--CAsimovEventBuffer--Commit_--_1_--dtor$90.c)
 *     _DeflateStream::_DeflateStream_::_1_::dtor$0 @ 0x18008C542 (_DeflateStream--_DeflateStream_--_1_--dtor$0.c)
 *     _DeflateStream::DeflateStream_::_1_::dtor$0 @ 0x18008C552 (_DeflateStream--DeflateStream_--_1_--dtor$0.c)
 *     _std::vector_unsigned_char_std::allocator_unsigned_char___::vector_unsigned_char_std::allocator_unsigned_char____unsigned_char_const_____ptr64_void__::_1_::dtor$0 @ 0x18008CBF6 (_std--vector_unsigned_char_std--allocator_unsigned_char___--vector_unsigned_char_std--allocator_.c)
 *     _Microsoft::Diagnostics::CAsimovConstantEventBuffer::CAsimovConstantEventBuffer_::_1_::dtor$1 @ 0x1800925B6 (_Microsoft--Diagnostics--CAsimovConstantEventBuffer--CAsimovConstantEventBuffer_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CTriggerBufferMonitor::CTriggerBufferMonitor_::_1_::dtor$2 @ 0x180092D6E (_Microsoft--Diagnostics--CTriggerBufferMonitor--CTriggerBufferMonitor_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CRingBuffer::RecoverDirtyHeaderData_::_1_::dtor$3 @ 0x1800D2014 (_Microsoft--Diagnostics--CRingBuffer--RecoverDirtyHeaderData_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CIoRequest::CIoRequest_::_1_::dtor$0 @ 0x180103654 (_Microsoft--Diagnostics--CIoRequest--CIoRequest_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::ReadBytesFromFile_::_1_::dtor$1 @ 0x18010CD05 (_Microsoft--Diagnostics--Utils--FileSystem--ReadBytesFromFile_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CScenarioManager::ReadScenarioParseResults_::_1_::dtor$2 @ 0x18010CF30 (_Microsoft--Diagnostics--CScenarioManager--ReadScenarioParseResults_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CMatchEngine::GenerateScenarioCompletionEvent_::_1_::dtor$29 @ 0x180119D8E (_Microsoft--Diagnostics--CMatchEngine--GenerateScenarioCompletionEvent_--_1_--dtor$29.c)
 *     _Microsoft::Diagnostics::CMatchEngine::GenerateScenarioCompletionEvent_::_1_::dtor$30 @ 0x180119D9A (_Microsoft--Diagnostics--CMatchEngine--GenerateScenarioCompletionEvent_--_1_--dtor$30.c)
 *     _std::make_unique_Microsoft::Diagnostics::CEventSignatureBuilder__::_1_::dtor$2 @ 0x180153816 (_std--make_unique_Microsoft--Diagnostics--CEventSignatureBuilder__--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::XmlFileSignatureVerifier::IsSignatureValid_::_1_::dtor$2 @ 0x18016D414 (_Microsoft--Diagnostics--XmlFileSignatureVerifier--IsSignatureValid_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<unsigned char>::~vector<unsigned char>(__int64 a1)
{
  std::vector<unsigned char>::_Tidy(a1);
}
