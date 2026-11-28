/*
 * XREFs of ??1?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180039980
 * Callers:
 *     _Microsoft::Diagnostics::CRingBufferEventStore::FlushPreCompressBuffers_::_1_::dtor$1 @ 0x180055361 (_Microsoft--Diagnostics--CRingBufferEventStore--FlushPreCompressBuffers_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CRingBufferEventStore::AddData_::_1_::dtor$2 @ 0x180055468 (_Microsoft--Diagnostics--CRingBufferEventStore--AddData_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CRingBuffer::Write_::_1_::dtor$2 @ 0x180055628 (_Microsoft--Diagnostics--CRingBuffer--Write_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::CAsimovConstantEventBuffer>::~unique_ptr<Microsoft::Diagnostics::CAsimovConstantEventBuffer>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::CAsimovConstantEventBuffer>::operator()(a1, *a1);
  return result;
}
