/*
 * XREFs of ??$make_unique@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@V123@@std@@YA?AV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@0@$$QEAVCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@Z @ 0x18005C024
 * Callers:
 *     ?Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@PEBW4StorageBufferType@@AEAV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800212D0 (-Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@PEBW4StorageBufferType@@AEAV-$u.c)
 * Callees:
 *     ??0CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18005C320 (--0CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CAsimovConstantEventBuffer,Microsoft::Diagnostics::CAsimovConstantEventBuffer>(
        _QWORD *a1,
        __int64 a2)
{
  void *v5; // [rsp+40h] [rbp+8h]

  v5 = operator new(0x60uLL);
  *a1 = Microsoft::Diagnostics::CAsimovConstantEventBuffer::CAsimovConstantEventBuffer(v5, a2);
  return a1;
}
