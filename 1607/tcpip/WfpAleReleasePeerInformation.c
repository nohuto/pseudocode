/*
 * XREFs of WfpAleReleasePeerInformation @ 0x1C014FC84
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C002B950 (WfpProcessInTransportStackIndication.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0032770 (WfpAlepAuthorizeReceive.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C0065B30 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0073FC4 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepSetPeerTarget @ 0x1C0075CC4 (WfpAlepSetPeerTarget.c)
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C01471A0 (WfpAleDerefPeerInformationFromEndpoint.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0083490 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00834F0 (WfpAcquireFastWriteLock.c)
 *     WfpAlepReleasePeerInformation @ 0x1C014FD0C (WfpAlepReleasePeerInformation.c)
 */

void __fastcall WfpAleReleasePeerInformation(PSLIST_ENTRY ListEntry)
{
  struct _LOCK_STATE_EX v2; // [rsp+38h] [rbp+10h] BYREF

  WfpAcquireFastWriteLock(&gAleHashtableLock, &v2);
  WfpAlepReleasePeerInformation(ListEntry);
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v2);
}
