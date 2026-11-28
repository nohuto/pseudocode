/*
 * XREFs of IPSecSaHardLifetimeLimitHit @ 0x1C021BF98
 * Callers:
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x1C0213EAC (IPSecDoLifeTimeRelatedPacketProcessing.c)
 *     IPSecSaHardLifetimeTimerFired @ 0x1C021BFF0 (IPSecSaHardLifetimeTimerFired.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0077ED0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C009E850 (WfpAcquireFastWriteLock.c)
 *     IPSecDriverInitiateDeleteSaPairFromInboundSa @ 0x1C021B548 (IPSecDriverInitiateDeleteSaPairFromInboundSa.c)
 */

void __fastcall IPSecSaHardLifetimeLimitHit(__int64 a1)
{
  struct _LOCK_STATE_EX v2; // [rsp+30h] [rbp+8h] BYREF

  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v2);
  if ( *(_DWORD *)(a1 + 116) != 5 )
  {
    if ( (*(_DWORD *)(a1 + 464) & 2) == 0 )
      a1 = *(_QWORD *)(a1 + 8);
    IPSecDriverInitiateDeleteSaPairFromInboundSa(a1);
  }
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v2);
}
