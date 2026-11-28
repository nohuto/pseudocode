/*
 * XREFs of ?AreAllPreCompressBufferEmpty@RingBuffer@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180038660
 * Callers:
 *     ?ArePreCompressBuffersEmpty@RingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@@Z @ 0x180038694 (-ArePreCompressBuffersEmpty@RingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@.c)
 * Callees:
 *     ?IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180044854 (-IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

char __fastcall Microsoft::Diagnostics::RingBuffer::AreAllPreCompressBufferEmpty(
        Microsoft::Diagnostics::RingBuffer *this)
{
  Microsoft::Diagnostics::AsimovEventBuffer *v2; // rcx
  Microsoft::Diagnostics::AsimovEventBuffer *v3; // rdx
  __int64 v4; // rcx

  v2 = (Microsoft::Diagnostics::AsimovEventBuffer *)*((_QWORD *)this + 10);
  v3 = (Microsoft::Diagnostics::AsimovEventBuffer *)*((_QWORD *)this + 11);
  while ( v2 != v3 )
  {
    if ( !Microsoft::Diagnostics::AsimovEventBuffer::IsEmpty(v2) )
      return 0;
    v2 = (Microsoft::Diagnostics::AsimovEventBuffer *)(v4 + 152);
  }
  return 1;
}
