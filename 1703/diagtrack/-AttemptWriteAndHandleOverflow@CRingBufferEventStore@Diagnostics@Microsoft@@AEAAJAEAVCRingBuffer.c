/*
 * XREFs of ?AttemptWriteAndHandleOverflow@CRingBufferEventStore@Diagnostics@Microsoft@@AEAAJAEAVCRingBuffer@23@PEBUUploadData@23@AEAV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@W4RingBufferType@23@@Z @ 0x18002058C
 * Callers:
 *     ?FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z @ 0x18002017C (-FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@.c)
 *     ?AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z @ 0x180020600 (-AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z.c)
 * Callees:
 *     ?Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@PEBW4StorageBufferType@@AEAV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800212D0 (-Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@PEBW4StorageBufferType@@AEAV-$u.c)
 *     ?GetRingBufferTypeAvailableForOverflow@CRingBufferEventStore@Diagnostics@Microsoft@@AEBA_NW4RingBufferPriority@23@AEAW4RingBufferType@23@@Z @ 0x1800D0E88 (-GetRingBufferTypeAvailableForOverflow@CRingBufferEventStore@Diagnostics@Microsoft@@AEBA_NW4Ring.c)
 *     ?GetRingBufferPriority@CRingBuffer@Diagnostics@Microsoft@@QEBA?AW4RingBufferPriority@23@XZ @ 0x1800D191C (-GetRingBufferPriority@CRingBuffer@Diagnostics@Microsoft@@QEBA-AW4RingBufferPriority@23@XZ.c)
 *     ?WriteOverflowData@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEBVCAsimovConstantEventBuffer@23@@Z @ 0x1800D2054 (-WriteOverflowData@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEBVCAsimovConstantEventBuffer@23@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CRingBufferEventStore::AttemptWriteAndHandleOverflow(
        __int64 a1,
        Microsoft::Diagnostics::CRingBuffer *a2,
        __int64 a3,
        const struct Microsoft::Diagnostics::CAsimovConstantEventBuffer **a4,
        int a5)
{
  unsigned int v8; // ebx
  const char *v9; // r9
  __int64 result; // rax
  __int64 v11; // rdx
  unsigned int v12; // edx
  Microsoft::Diagnostics::CRingBuffer *v13; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v15; // [rsp+50h] [rbp+18h] BYREF

  try
  {
    if ( a3 )
      v8 = Microsoft::Diagnostics::CRingBuffer::Write(a2, a3, 0LL, a4);
    else
      v8 = Microsoft::Diagnostics::CRingBuffer::WriteOverflowData(a2, *a4);
    if ( v8 == -2147024784 )
    {
      LOBYTE(v11) = Microsoft::Diagnostics::CRingBuffer::GetRingBufferPriority(a2);
      if ( (unsigned __int8)Microsoft::Diagnostics::CRingBufferEventStore::GetRingBufferTypeAvailableForOverflow(
                              a1,
                              v11,
                              &v15) )
      {
        v12 = v15;
        v13 = *(Microsoft::Diagnostics::CRingBuffer **)(a1 + 8LL * v15 + 8);
        *((_DWORD *)v13 + 15) = *(_DWORD *)a2;
        *((_DWORD *)v13 + 14) = a5;
        *((_DWORD *)a2 + 16) = v12;
        v8 = Microsoft::Diagnostics::CRingBuffer::WriteOverflowData(v13, *a4);
      }
    }
    result = v8;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1CF,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffereventstore.cpp",
                           v9);
  }
  return result;
}
