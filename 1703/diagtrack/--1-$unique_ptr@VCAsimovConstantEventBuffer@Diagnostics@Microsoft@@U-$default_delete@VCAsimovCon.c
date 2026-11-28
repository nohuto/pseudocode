/*
 * XREFs of ??1?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800CB734
 * Callers:
 *     _Microsoft::Diagnostics::CRingBufferEventStore::FlushPreCompressBuffers_::_1_::dtor$2 @ 0x18008C787 (_Microsoft--Diagnostics--CRingBufferEventStore--FlushPreCompressBuffers_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CRingBufferEventStore::AddData_::_1_::dtor$2 @ 0x18008C838 (_Microsoft--Diagnostics--CRingBufferEventStore--AddData_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CRingBuffer::Write_::_1_::dtor$2 @ 0x18008C9B8 (_Microsoft--Diagnostics--CRingBuffer--Write_--_1_--dtor$2.c)
 * Callees:
 *     ??1CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005C2C4 (--1CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::CAsimovConstantEventBuffer>::~unique_ptr<Microsoft::Diagnostics::CAsimovConstantEventBuffer>(
        Microsoft::Diagnostics::CAsimovConstantEventBuffer **a1)
{
  Microsoft::Diagnostics::CAsimovConstantEventBuffer *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    Microsoft::Diagnostics::CAsimovConstantEventBuffer::~CAsimovConstantEventBuffer(*a1);
    operator delete(v1);
  }
}
