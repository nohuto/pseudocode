/*
 * XREFs of ?_Delete@?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18007D2DC
 * Callers:
 *     ?FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z @ 0x18001F48C (-FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z.c)
 *     ?Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@AEAV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18003FAF4 (-Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@AEAV-$unique_ptr@VCAsimovConsta.c)
 *     ?AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z @ 0x18003FC84 (-AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z.c)
 *     ??1?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800D09C0 (--1-$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U-$default_delete@VCAsimovCon.c)
 * Callees:
 *     ??1CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007D310 (--1CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::CAsimovConstantEventBuffer>::_Delete(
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
