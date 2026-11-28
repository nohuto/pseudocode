/*
 * XREFs of IPsecPopulateAleDiscardState @ 0x1C0168B98
 * Callers:
 *     WfpInTransportShimV4Discard @ 0x1C005F538 (WfpInTransportShimV4Discard.c)
 *     WfpInTransportShimV6Discard @ 0x1C005FAC4 (WfpInTransportShimV6Discard.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C00BC358 (ProcessInboundTransportLayerClassify.c)
 *     IpSecProcessInboundSecureDiscardedPacket @ 0x1C01693B0 (IpSecProcessInboundSecureDiscardedPacket.c)
 * Callees:
 *     WfpAleCopyPeerTargetName @ 0x1C0005388 (WfpAleCopyPeerTargetName.c)
 *     IpSecGetSecurityContext @ 0x1C005289C (IpSecGetSecurityContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleCopyPeerTokenInfoToTupleIPsecState @ 0x1C0144F34 (WfpAleCopyPeerTokenInfoToTupleIPsecState.c)
 *     WfpReportErrorIPSec @ 0x1C014D948 (WfpReportErrorIPSec.c)
 *     IPsecDestroyAleDiscardState @ 0x1C0168994 (IPsecDestroyAleDiscardState.c)
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C016B7B8 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 *     IPSecIsSaRequireEncryption @ 0x1C01EB87C (IPSecIsSaRequireEncryption.c)
 *     IPSecIsSaUDPESP @ 0x1C01F6B64 (IPSecIsSaUDPESP.c)
 *     IPSecGetSaFromInboundContext @ 0x1C01FBEFC (IPSecGetSaFromInboundContext.c)
 */

__int64 __fastcall IPsecPopulateAleDiscardState(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 SecurityContext; // rax
  __int64 SaFromInboundContext; // rax
  __int64 v7; // rcx
  __int64 v8; // rsi
  _OWORD *v9; // rdx
  _DWORD *v10; // rdx

  *(_DWORD *)a2 = 1;
  v4 = 0LL;
  SecurityContext = IpSecGetSecurityContext(a1);
  SaFromInboundContext = IPSecGetSaFromInboundContext(SecurityContext);
  v8 = SaFromInboundContext;
  if ( !SaFromInboundContext )
  {
    v4 = WfpReportSysErrorAsNtStatus(v7, (int)"IPsecPopulateAleDiscardState", -1073741823);
    goto LABEL_12;
  }
  if ( (*(_DWORD *)(SaFromInboundContext + 464) & 0x40000000) != 0 && *(_DWORD *)(v7 + 464) )
    *(_DWORD *)a2 = ((unsigned int)IPSecIsSaUDPESP(SaFromInboundContext) != 0) + 2;
  v9 = *(_OWORD **)(v8 + 240);
  if ( !v9 || (v4 = WfpAleCopyPeerTokenInfoToTupleIPsecState(*(_DWORD *)(v8 + 232), v9, a2)) == 0 )
  {
    v10 = *(_DWORD **)(v8 + 224);
    if ( !v10
      || (v4 = WfpAleCopyPeerTargetName(
                 (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))WfpAlepPeerInformationAllocate,
                 v10,
                 v10 + 4,
                 0,
                 0,
                 (__int64 *)(a2 + 136))) == 0 )
    {
      IpSecAleCheckAndTakeOwnerShipExtensibleContext(a1, a2 + 16);
      if ( (unsigned int)IPSecIsSaRequireEncryption(v8) )
        *(_DWORD *)(a2 + 48) |= 0x4000000u;
LABEL_12:
      if ( !v4 )
        return v4;
    }
  }
  IPsecDestroyAleDiscardState((void **)a2);
  if ( v4 )
    WfpReportErrorIPSec(v4, "IPsecPopulateAleDiscardState");
  return v4;
}
