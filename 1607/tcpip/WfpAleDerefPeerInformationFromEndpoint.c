/*
 * XREFs of WfpAleDerefPeerInformationFromEndpoint @ 0x1C01471A0
 * Callers:
 *     WfpAlepAuthorizeSend @ 0x1C006D3A8 (WfpAlepAuthorizeSend.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C006E9DC (WfpAleFindPeerInformationForPeerName.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleDerefPeerInformationFromEndpoint(__int64 a1, _SLIST_ENTRY *a2, __int64 a3)
{
  if ( *(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
    return WfpAleReleasePeerInformation(a2);
  else
    return WfpAleDereferencePeerInformation(a2, a2, a3);
}
