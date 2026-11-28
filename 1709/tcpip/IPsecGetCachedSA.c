/*
 * XREFs of IPsecGetCachedSA @ 0x1C018DA04
 * Callers:
 *     IPsecFwInboundVerifyPacketAgainstCachedSA @ 0x1C0187A20 (IPsecFwInboundVerifyPacketAgainstCachedSA.c)
 *     IpSecFwPacketsProcessing @ 0x1C01886B0 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C009FC00 (WfpAcquireFastReadLock.c)
 *     IPSecIsSaZombie @ 0x1C022A338 (IPSecIsSaZombie.c)
 *     IPSecRefOffloadParams @ 0x1C022A4C8 (IPSecRefOffloadParams.c)
 */

__int64 __fastcall IPsecGetCachedSA(__int64 a1, unsigned int a2)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  struct _LOCK_STATE_EX v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)a1, &v7);
  if ( *(_QWORD *)(a1 + 8) && !(unsigned int)IPSecIsSaZombie() )
  {
    v4 = v5;
    IPSecRefOffloadParams(a2);
  }
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)a1, &v7);
  return v4;
}
