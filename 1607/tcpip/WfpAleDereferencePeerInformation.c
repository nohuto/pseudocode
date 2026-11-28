/*
 * XREFs of WfpAleDereferencePeerInformation @ 0x1C014F884
 * Callers:
 *     WfpAleFreeAleIpsecContext @ 0x1C001E3C0 (WfpAleFreeAleIpsecContext.c)
 *     WfpProcessInTransportStackIndication @ 0x1C002B950 (WfpProcessInTransportStackIndication.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0032770 (WfpAlepAuthorizeReceive.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C0065B30 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepAuthorizeSend @ 0x1C006D3A8 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0073FC4 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepSetPeerTarget @ 0x1C0075CC4 (WfpAlepSetPeerTarget.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1C0142C24 (WfpAleDuplicateAleIpsecContext.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C014326C (WfpAleTransferAleIpsecContext.c)
 *     WfpAleCopyPeerTargetNameToEndpoint @ 0x1C0146FFC (WfpAleCopyPeerTargetNameToEndpoint.c)
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C01471A0 (WfpAleDerefPeerInformationFromEndpoint.c)
 * Callees:
 *     WfpAlepFreePeerInformation @ 0x1C0076F58 (WfpAlepFreePeerInformation.c)
 */

PSLIST_ENTRY __fastcall WfpAleDereferencePeerInformation(__int64 a1)
{
  PSLIST_ENTRY result; // rax

  result = (PSLIST_ENTRY)(unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 24), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return WfpAlepFreePeerInformation((PSLIST_ENTRY)a1);
  return result;
}
