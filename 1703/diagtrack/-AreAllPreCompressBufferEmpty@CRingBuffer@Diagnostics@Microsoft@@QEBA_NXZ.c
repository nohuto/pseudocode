/*
 * XREFs of ?AreAllPreCompressBufferEmpty@CRingBuffer@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180020B60
 * Callers:
 *     ?ArePreCompressBuffersEmpty@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@@Z @ 0x1800200BC (-ArePreCompressBuffersEmpty@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@.c)
 * Callees:
 *     ?IsEmpty@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001E8A0 (-IsEmpty@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

char __fastcall Microsoft::Diagnostics::CRingBuffer::AreAllPreCompressBufferEmpty(
        Microsoft::Diagnostics::CAsimovEventBuffer **this)
{
  Microsoft::Diagnostics::CRingBuffer *v1; // rdx
  Microsoft::Diagnostics::CAsimovEventBuffer *i; // rcx
  __int64 v3; // rcx

  v1 = (Microsoft::Diagnostics::CRingBuffer *)this;
  for ( i = this[10]; ; i = (Microsoft::Diagnostics::CAsimovEventBuffer *)(v3 + 200) )
  {
    if ( i == *((Microsoft::Diagnostics::CAsimovEventBuffer **)v1 + 11) )
      return 1;
    if ( !Microsoft::Diagnostics::CAsimovEventBuffer::IsEmpty(i) )
      break;
  }
  return 0;
}
