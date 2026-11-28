/*
 * XREFs of WfpAleCopyPeerTargetNameToEndpoint @ 0x1C013E1CC
 * Callers:
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C01F3F3C (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 * Callees:
 *     WfpAleDereferencePeerInformation @ 0x1C00012FC (WfpAleDereferencePeerInformation.c)
 *     WfpAleFreePeerTargetName @ 0x1C0002520 (WfpAleFreePeerTargetName.c)
 *     WfpAleCopyPeerTargetName @ 0x1C0005388 (WfpAleCopyPeerTargetName.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     WfpAleCreatePeerInformation @ 0x1C013E284 (WfpAleCreatePeerInformation.c)
 */

__int64 __fastcall WfpAleCopyPeerTargetNameToEndpoint(_DWORD *a1, _DWORD *a2, __int64 a3)
{
  __int64 PeerInformation; // rbx
  __int64 v6[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v7; // [rsp+68h] [rbp+20h] BYREF

  v7 = 0LL;
  v6[0] = 0LL;
  PeerInformation = WfpAleCopyPeerTargetName(
                      (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))WfpAlepPeerInformationAllocate,
                      a1,
                      a2,
                      0,
                      0,
                      &v7);
  if ( PeerInformation )
    goto LABEL_6;
  PeerInformation = WfpAleCreatePeerInformation(v7, v6);
  if ( PeerInformation )
  {
    if ( v6[0] )
    {
      WfpAleDereferencePeerInformation(v6[0]);
LABEL_8:
      WfpReportError(PeerInformation, (int)"WfpAleCopyPeerTargetNameToEndpoint");
      return PeerInformation;
    }
LABEL_6:
    if ( v7 )
      WfpAleFreePeerTargetName(v7);
    goto LABEL_8;
  }
  *(_QWORD *)(a3 + 224) = v6[0];
  _InterlockedOr((volatile signed __int32 *)(a3 + 32), 0x10000u);
  return PeerInformation;
}
