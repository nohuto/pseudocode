/*
 * XREFs of ?AttemptWriteAndHandleOverflow@RingBufferEventStore@Diagnostics@Microsoft@@AEAAJAEAVRingBuffer@23@PEBUUploadData@23@AEAV?$unique_ptr@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@W4RingBufferType@23@@Z @ 0x1800387AC
 * Callers:
 *     ?AddData@RingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z @ 0x180038444 (-AddData@RingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z.c)
 *     ?FlushPreCompressBuffers@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z @ 0x180038EB8 (-FlushPreCompressBuffers@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z.c)
 * Callees:
 *     ?GetRingBufferTypeAvailableForOverflow@RingBufferEventStore@Diagnostics@Microsoft@@AEBA_NW4RingBufferPriority@23@AEAW4RingBufferType@23@@Z @ 0x18003979C (-GetRingBufferTypeAvailableForOverflow@RingBufferEventStore@Diagnostics@Microsoft@@AEBA_NW4RingB.c)
 *     ?GetRingBufferPriority@RingBuffer@Diagnostics@Microsoft@@QEBA?AW4RingBufferPriority@23@XZ @ 0x1800409BC (-GetRingBufferPriority@RingBuffer@Diagnostics@Microsoft@@QEBA-AW4RingBufferPriority@23@XZ.c)
 *     ?Write@RingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@PEBW4StorageBufferType@@AEAV?$unique_ptr@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800421C0 (-Write@RingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@PEBW4StorageBufferType@@AEAV-$un.c)
 *     ?WriteOverflowData@RingBuffer@Diagnostics@Microsoft@@QEAAJAEBVAsimovConstantEventBuffer@23@@Z @ 0x1800426AC (-WriteOverflowData@RingBuffer@Diagnostics@Microsoft@@QEAAJAEBVAsimovConstantEventBuffer@23@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::RingBufferEventStore::AttemptWriteAndHandleOverflow(
        __int64 a1,
        Microsoft::Diagnostics::RingBuffer *a2,
        __int64 a3,
        const struct Microsoft::Diagnostics::AsimovConstantEventBuffer **a4,
        int a5)
{
  unsigned int v8; // ebx
  const char *v9; // r9
  __int64 v10; // rdx
  unsigned int v11; // edx
  Microsoft::Diagnostics::RingBuffer *v12; // rcx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v15; // [rsp+50h] [rbp+18h] BYREF

  try
  {
    if ( a3 )
      v8 = Microsoft::Diagnostics::RingBuffer::Write(a2);
    else
      v8 = Microsoft::Diagnostics::RingBuffer::WriteOverflowData(a2, *a4);
    if ( v8 == -2147024784 )
    {
      LOBYTE(v10) = Microsoft::Diagnostics::RingBuffer::GetRingBufferPriority(a2);
      if ( (unsigned __int8)Microsoft::Diagnostics::RingBufferEventStore::GetRingBufferTypeAvailableForOverflow(
                              a1,
                              v10,
                              &v15) )
      {
        v11 = v15;
        v12 = *(Microsoft::Diagnostics::RingBuffer **)(a1 + 8LL * v15 + 8);
        *((_DWORD *)v12 + 15) = *(_DWORD *)a2;
        *((_DWORD *)v12 + 14) = a5;
        *((_DWORD *)a2 + 16) = v11;
        v8 = Microsoft::Diagnostics::RingBuffer::WriteOverflowData(v12, *a4);
      }
    }
    result = v8;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1C4,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffereventstore.cpp",
                           v9);
  }
  return result;
}
