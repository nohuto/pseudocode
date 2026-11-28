/*
 * XREFs of ??$make_unique@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@V123@@nstd@@YA?AV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@$$QEAVCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@Z @ 0x1800183A4
 * Callers:
 *     ?Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@AEAV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18003FAF4 (-Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@AEAV-$unique_ptr@VCAsimovConsta.c)
 * Callees:
 *     ??0CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x1800183FC (--0CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

__int64 *__fastcall nstd::make_unique<Microsoft::Diagnostics::CAsimovConstantEventBuffer,Microsoft::Diagnostics::CAsimovConstantEventBuffer>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // rdi
  void *v5; // rax
  __int64 *result; // rax

  v2 = 0LL;
  v5 = operator new(0x48uLL);
  if ( v5 )
    v2 = Microsoft::Diagnostics::CAsimovConstantEventBuffer::CAsimovConstantEventBuffer(v5, a2);
  result = a1;
  *a1 = v2;
  return result;
}
