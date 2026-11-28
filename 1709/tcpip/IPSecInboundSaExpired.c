/*
 * XREFs of IPSecInboundSaExpired @ 0x1C022A0E0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0012010 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     IPSecDeleteInboundSa @ 0x1C0229554 (IPSecDeleteInboundSa.c)
 *     IPSecTimerHandlerDeRefSa @ 0x1C022AB54 (IPSecTimerHandlerDeRefSa.c)
 */

void __fastcall IPSecInboundSaExpired(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  struct _LOCK_STATE_EX v3; // [rsp+38h] [rbp+10h] BYREF
  __int64 v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = a2;
  WfpAcquireFastWriteLock(gIPsecHashtableLock, &v3);
  IPSecDeleteInboundSa(&v4);
  IPSecTimerHandlerDeRefSa(0x1000000LL, v2, &v4);
  WfpReleaseFastWriteLock(gIPsecHashtableLock, &v3);
}
