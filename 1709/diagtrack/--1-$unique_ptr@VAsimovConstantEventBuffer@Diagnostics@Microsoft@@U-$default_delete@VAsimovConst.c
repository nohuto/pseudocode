/*
 * XREFs of ??1?$unique_ptr@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800381AC
 * Callers:
 *     _Microsoft::Diagnostics::RingBufferEventStore::AddData_::_1_::dtor$2 @ 0x180038652 (_Microsoft--Diagnostics--RingBufferEventStore--AddData_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::RingBufferEventStore::FlushPreCompressBuffers_::_1_::dtor$2 @ 0x180039072 (_Microsoft--Diagnostics--RingBufferEventStore--FlushPreCompressBuffers_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::RingBuffer::Write_::_1_::dtor$2 @ 0x18004266A (_Microsoft--Diagnostics--RingBuffer--Write_--_1_--dtor$2.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180038214 (--1AsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::AsimovConstantEventBuffer>::~unique_ptr<Microsoft::Diagnostics::AsimovConstantEventBuffer>(
        Microsoft::Diagnostics::AsimovConstantEventBuffer **a1)
{
  Microsoft::Diagnostics::AsimovConstantEventBuffer *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    Microsoft::Diagnostics::AsimovConstantEventBuffer::~AsimovConstantEventBuffer(*a1);
    operator delete(v1);
  }
}
