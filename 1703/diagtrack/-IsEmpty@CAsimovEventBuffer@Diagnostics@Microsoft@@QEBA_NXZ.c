/*
 * XREFs of ?IsEmpty@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001E8A0
 * Callers:
 *     ?Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AVCAsimovConstantEventBuffer@23@XZ @ 0x18001EA98 (-Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AVCAsimovConstantEventBuffer@23@XZ.c)
 *     ?AreAllPreCompressBufferEmpty@CRingBuffer@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180020B60 (-AreAllPreCompressBufferEmpty@CRingBuffer@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@PEBW4StorageBufferType@@AEAV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800212D0 (-Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@PEBW4StorageBufferType@@AEAV-$u.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall Microsoft::Diagnostics::CAsimovEventBuffer::IsEmpty(Microsoft::Diagnostics::CAsimovEventBuffer *this)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( !*((_QWORD *)this + 17) )
    return *((_QWORD *)this + 19) == 0LL;
  return result;
}
