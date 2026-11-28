/*
 * XREFs of WfpAleDereferencePeerInformation @ 0x1C00012FC
 * Callers:
 *     WfpAleFreeAleIpsecContext @ 0x1C0001270 (WfpAleFreeAleIpsecContext.c)
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C00012DC (WfpAleDerefPeerInformationFromEndpoint.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C0002610 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepSetPeerTarget @ 0x1C000567C (WfpAlepSetPeerTarget.c)
 *     WfpAlepAuthorizeReceive @ 0x1C000DD40 (WfpAlepAuthorizeReceive.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0013790 (WfpProcessInTransportStackIndication.c)
 *     WfpAlepAuthorizeSend @ 0x1C00198B4 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C001BB54 (WfpAlepAuthorizeConnect.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1C013A8A4 (WfpAleDuplicateAleIpsecContext.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C013AD44 (WfpAleTransferAleIpsecContext.c)
 *     WfpAleCopyPeerTargetNameToEndpoint @ 0x1C013E1CC (WfpAleCopyPeerTargetNameToEndpoint.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleDereferencePeerInformation(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 24), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return WfpAlepFreePeerInformation((PSLIST_ENTRY)a1);
  return result;
}
