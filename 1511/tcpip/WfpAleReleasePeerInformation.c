/*
 * XREFs of WfpAleReleasePeerInformation @ 0x1C0145C78
 * Callers:
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C00012DC (WfpAleDerefPeerInformationFromEndpoint.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C0002610 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepSetPeerTarget @ 0x1C000567C (WfpAlepSetPeerTarget.c)
 *     WfpAlepAuthorizeReceive @ 0x1C000DD40 (WfpAlepAuthorizeReceive.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0013790 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0057DE0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0057F70 (WfpAcquireFastWriteLock.c)
 *     WfpAlepReleasePeerInformation @ 0x1C0145DE4 (WfpAlepReleasePeerInformation.c)
 */

void __fastcall WfpAleReleasePeerInformation(PSLIST_ENTRY ListEntry)
{
  struct _LOCK_STATE_EX v2; // [rsp+38h] [rbp+10h] BYREF

  WfpAcquireFastWriteLock(&gAleHashtableLock, &v2);
  WfpAlepReleasePeerInformation(ListEntry);
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v2);
}
