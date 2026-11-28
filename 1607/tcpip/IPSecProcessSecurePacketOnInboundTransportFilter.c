/*
 * XREFs of IPSecProcessSecurePacketOnInboundTransportFilter @ 0x1C0204984
 * Callers:
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C01FA4A8 (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpAleUpdateEndpointSaIds @ 0x1C0147648 (WfpAleUpdateEndpointSaIds.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0157724 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPsecVerifyGuaranteeEncryptionForInboundPkt @ 0x1C0175CC4 (IPsecVerifyGuaranteeEncryptionForInboundPkt.c)
 *     IPSecSetAleIPSecInboundSecurityState @ 0x1C0177CF8 (IPSecSetAleIPSecInboundSecurityState.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C0204BD4 (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C0205044 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 */

__int64 __fastcall IPSecProcessSecurePacketOnInboundTransportFilter(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6)
{
  int v9; // r12d
  int v10; // r8d
  __int64 updated; // rbx
  __int64 v12; // rdx
  _DWORD v14[10]; // [rsp+30h] [rbp-28h] BYREF

  v14[0] = 0;
  v9 = a1;
  if ( (*(_DWORD *)a6 & 0x400) == 0 )
  {
    _InterlockedIncrement(&dword_1C01CBC3C);
    v10 = -1070202877;
LABEL_3:
    updated = WfpReportAppErrorAsNtStatus(a1, (int)"IPSecProcessSecurePacketOnInboundTransportFilter", v10);
    goto LABEL_14;
  }
  updated = IPsecVerifyGuaranteeEncryptionForInboundPkt(a6, a5);
  if ( updated )
    goto LABEL_15;
  updated = IPSecValidateNLInfoOnInboundTransportModePacket(v9, a2, a4, a5, a6);
  if ( updated )
    goto LABEL_15;
  updated = IPSecValidatePeerIdentitityOnInboundTransportModePacket(a2, a3, a5, a6, (__int64)v14);
  if ( updated )
    goto LABEL_15;
  v12 = *(_QWORD *)(a6 + 8);
  if ( (*(_DWORD *)(v12 + 464) & 0x40000000) != 0 )
  {
    *(_DWORD *)a6 |= 0x800000u;
    v10 = -1070202872;
    *(_DWORD *)(a6 + 464) = 1;
    goto LABEL_3;
  }
  updated = WfpAleUpdateEndpointSaIds(a5, *(_QWORD *)(v12 + 320), *(_QWORD *)(v12 + 288), (_OWORD *)(v12 + 880));
  if ( updated )
  {
LABEL_15:
    WfpReportErrorIPSec(updated, (int)"IPSecProcessSecurePacketOnInboundTransportFilter");
    return updated;
  }
  IPSecSetAleIPSecInboundSecurityState(a6, v14[0], a3, a5);
  *(_DWORD *)a6 |= 0x10u;
  if ( a5 )
    _InterlockedAnd((volatile signed __int32 *)(a5 + 168), 0xFFFFF7FF);
  if ( (*(_DWORD *)a6 & 8) == 0 )
  {
    _InterlockedIncrement64(&qword_1C01CBC78);
LABEL_14:
    if ( updated )
      goto LABEL_15;
  }
  return updated;
}
