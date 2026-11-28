/*
 * XREFs of IPSecSaHardLifetimeLimitHit @ 0x1C01F6D10
 * Callers:
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x1C01EF1D8 (IPSecDoLifeTimeRelatedPacketProcessing.c)
 *     IPSecSaHardLifetimeTimerFired @ 0x1C01F6D60 (IPSecSaHardLifetimeTimerFired.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0057DE0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0057F70 (WfpAcquireFastWriteLock.c)
 *     IPSecDriverInitiateDeleteSaPairFromInboundSa @ 0x1C01F6394 (IPSecDriverInitiateDeleteSaPairFromInboundSa.c)
 *     IPSecGetAssociatedInboundSa @ 0x1C01F688C (IPSecGetAssociatedInboundSa.c)
 */

void __fastcall IPSecSaHardLifetimeLimitHit(__int64 a1)
{
  __int64 AssociatedInboundSa; // rax
  struct _LOCK_STATE_EX v3; // [rsp+30h] [rbp+8h] BYREF

  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v3);
  if ( *(_DWORD *)(a1 + 116) != 5 )
  {
    AssociatedInboundSa = IPSecGetAssociatedInboundSa(a1);
    IPSecDriverInitiateDeleteSaPairFromInboundSa(AssociatedInboundSa);
  }
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v3);
}
