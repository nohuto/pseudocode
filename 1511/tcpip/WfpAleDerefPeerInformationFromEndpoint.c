/*
 * XREFs of WfpAleDerefPeerInformationFromEndpoint @ 0x1C00012DC
 * Callers:
 *     WfpAlepAuthorizeSend @ 0x1C00198B4 (WfpAlepAuthorizeSend.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C001B41C (WfpAleFindPeerInformationForPeerName.c)
 *     WfpAlepAuthorizeConnect @ 0x1C001BB54 (WfpAlepAuthorizeConnect.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleDerefPeerInformationFromEndpoint(__int64 a1, _SLIST_ENTRY *a2)
{
  if ( *(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
    return WfpAleReleasePeerInformation(a2);
  else
    return WfpAleDereferencePeerInformation(a2);
}
