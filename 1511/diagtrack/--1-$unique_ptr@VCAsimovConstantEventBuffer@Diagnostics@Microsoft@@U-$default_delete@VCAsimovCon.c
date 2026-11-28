/*
 * XREFs of ??1?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800D09C0
 * Callers:
 *     _Microsoft::Diagnostics::CRingBufferEventStore::FlushPreCompressBuffers_::_1_::dtor$1 @ 0x1800900F0 (_Microsoft--Diagnostics--CRingBufferEventStore--FlushPreCompressBuffers_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CRingBufferEventStore::FlushPreCompressBuffers_::_1_::dtor$2 @ 0x1800900FC (_Microsoft--Diagnostics--CRingBufferEventStore--FlushPreCompressBuffers_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CRingBuffer::Write_::_1_::dtor$2 @ 0x18009303C (_Microsoft--Diagnostics--CRingBuffer--Write_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CRingBufferEventStore::AddData_::_1_::dtor$1 @ 0x180093099 (_Microsoft--Diagnostics--CRingBufferEventStore--AddData_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::unique_ptr<Microsoft::Diagnostics::CAsimovConstantEventBuffer>::~unique_ptr<Microsoft::Diagnostics::CAsimovConstantEventBuffer>(
        Microsoft::Diagnostics::CAsimovConstantEventBuffer **a1)
{
  std::unique_ptr<Microsoft::Diagnostics::CAsimovConstantEventBuffer>::_Delete(a1);
}
