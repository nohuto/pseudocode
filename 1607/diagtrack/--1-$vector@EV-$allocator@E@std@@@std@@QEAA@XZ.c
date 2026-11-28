/*
 * XREFs of ??1?$vector@EV?$allocator@E@std@@@std@@QEAA@XZ @ 0x18007BF30
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovConstantEventBuffer::CAsimovConstantEventBuffer_::_1_::dtor$1 @ 0x180059C96 (_Microsoft--Diagnostics--CAsimovConstantEventBuffer--CAsimovConstantEventBuffer_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CAsimovConstantEventBuffer::CAsimovConstantEventBuffer_::_1_::dtor$3 @ 0x180059CB2 (_Microsoft--Diagnostics--CAsimovConstantEventBuffer--CAsimovConstantEventBuffer_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CTriggerBufferMonitor::CTriggerBufferMonitor_::_1_::dtor$2 @ 0x180059F89 (_Microsoft--Diagnostics--CTriggerBufferMonitor--CTriggerBufferMonitor_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CRingBuffer::RecoverDirtyHeaderData_::_1_::dtor$2 @ 0x180085012 (_Microsoft--Diagnostics--CRingBuffer--RecoverDirtyHeaderData_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CTriggerBufferMonitor::_CTriggerBufferMonitor_::_1_::dtor$2 @ 0x180093F48 (_Microsoft--Diagnostics--CTriggerBufferMonitor--_CTriggerBufferMonitor_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Utils::ReadBytesFromFile_::_1_::dtor$1 @ 0x1800BB041 (_Microsoft--Diagnostics--Utils--ReadBytesFromFile_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CScenarioManager::ReadScenarioParseResults_::_1_::dtor$2 @ 0x1800BB1FD (_Microsoft--Diagnostics--CScenarioManager--ReadScenarioParseResults_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::XmlFileSignatureVerifier::IsSignatureValid_::_1_::dtor$2 @ 0x18010E524 (_Microsoft--Diagnostics--XmlFileSignatureVerifier--IsSignatureValid_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<unsigned char>::~vector<unsigned char>(__int64 a1)
{
  std::vector<unsigned char>::_Tidy(a1);
}
