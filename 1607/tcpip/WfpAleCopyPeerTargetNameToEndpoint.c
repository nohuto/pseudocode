/*
 * XREFs of WfpAleCopyPeerTargetNameToEndpoint @ 0x1C0146FFC
 * Callers:
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C0205044 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 * Callees:
 *     WfpAleCopyPeerTargetName @ 0x1C00760E8 (WfpAleCopyPeerTargetName.c)
 *     WfpAleFreePeerTargetName @ 0x1C007700C (WfpAleFreePeerTargetName.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     WfpAleCreatePeerInformation @ 0x1C01470B4 (WfpAleCreatePeerInformation.c)
 *     WfpAleDereferencePeerInformation @ 0x1C014F884 (WfpAleDereferencePeerInformation.c)
 */

__int64 __fastcall WfpAleCopyPeerTargetNameToEndpoint(_DWORD *a1, _DWORD *a2, __int64 a3)
{
  __int64 PeerInformation; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  _QWORD v8[3]; // [rsp+30h] [rbp-18h] BYREF
  PVOID P; // [rsp+68h] [rbp+20h] BYREF

  P = 0LL;
  v8[0] = 0LL;
  PeerInformation = WfpAleCopyPeerTargetName(
                      (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))WfpAlepPeerInformationAllocate,
                      a1,
                      a2,
                      0,
                      0,
                      &P);
  if ( PeerInformation )
    goto LABEL_6;
  PeerInformation = WfpAleCreatePeerInformation(P, v8);
  if ( PeerInformation )
  {
    if ( v8[0] )
    {
      WfpAleDereferencePeerInformation(v8[0], v5, v6);
LABEL_8:
      WfpReportError(PeerInformation, (int)"WfpAleCopyPeerTargetNameToEndpoint");
      return PeerInformation;
    }
LABEL_6:
    if ( P )
      WfpAleFreePeerTargetName(P);
    goto LABEL_8;
  }
  *(_QWORD *)(a3 + 224) = v8[0];
  _InterlockedOr((volatile signed __int32 *)(a3 + 32), 0x10000u);
  return PeerInformation;
}
