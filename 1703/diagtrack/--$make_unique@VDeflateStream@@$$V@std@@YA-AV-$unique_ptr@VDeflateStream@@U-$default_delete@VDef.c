/*
 * XREFs of ??$make_unique@VDeflateStream@@$$V@std@@YA?AV?$unique_ptr@VDeflateStream@@U?$default_delete@VDeflateStream@@@std@@@0@XZ @ 0x180074A40
 * Callers:
 *     ?Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@PEBW4StorageBufferType@@AEAV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800212D0 (-Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@PEBW4StorageBufferType@@AEAV-$u.c)
 * Callees:
 *     ??0DeflateStream@@QEAA@XZ @ 0x18001F374 (--0DeflateStream@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<DeflateStream,>(_QWORD *a1)
{
  DeflateStream *v3; // [rsp+40h] [rbp+8h]

  v3 = (DeflateStream *)operator new(0x78uLL);
  *a1 = DeflateStream::DeflateStream(v3);
  return a1;
}
