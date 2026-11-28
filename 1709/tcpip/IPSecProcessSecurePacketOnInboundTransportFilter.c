/*
 * XREFs of IPSecProcessSecurePacketOnInboundTransportFilter @ 0x1C022E6F4
 * Callers:
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C022C81C (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpAleModifyFlagsAtomicSet @ 0x1C0012F9C (WfpAleModifyFlagsAtomicSet.c)
 *     AleAcquireEndpointLock @ 0x1C013ECC4 (AleAcquireEndpointLock.c)
 *     AleReleaseEndpointLock @ 0x1C013ED18 (AleReleaseEndpointLock.c)
 *     WfpAleUpdateEndpointSaIds @ 0x1C01501A4 (WfpAleUpdateEndpointSaIds.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C0157D40 (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0164A10 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     IPsecVerifyGuaranteeEncryptionForInboundPkt @ 0x1C0188598 (IPsecVerifyGuaranteeEncryptionForInboundPkt.c)
 *     WPP_SF_q @ 0x1C018B1C0 (WPP_SF_q.c)
 *     IPSecSetAleIPSecInboundSecurityState @ 0x1C018B848 (IPSecSetAleIPSecInboundSecurityState.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C022E9E4 (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C022EE58 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 */

__int64 __fastcall IPSecProcessSecurePacketOnInboundTransportFilter(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6)
{
  int v9; // r12d
  int v10; // r8d
  __int64 updated; // rdi
  __int64 v12; // rdx
  PDEVICE_OBJECT v13; // rcx
  unsigned int v15; // [rsp+30h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v16; // [rsp+38h] [rbp-30h] BYREF

  v15 = 0;
  v9 = a1;
  if ( (*(_DWORD *)a6 & 0x400) == 0 )
  {
    _InterlockedIncrement(&dword_1C01F2CBC);
    v10 = -1070202877;
LABEL_3:
    updated = WfpReportAppErrorAsNtStatus(a1, (int)"IPSecProcessSecurePacketOnInboundTransportFilter", v10);
    goto LABEL_23;
  }
  updated = IPsecVerifyGuaranteeEncryptionForInboundPkt(a6, a5);
  if ( updated )
    goto LABEL_24;
  updated = IPSecValidateNLInfoOnInboundTransportModePacket(v9, a2, a4, a5, a6);
  if ( updated )
    goto LABEL_24;
  updated = IPSecValidatePeerIdentitityOnInboundTransportModePacket(a2, a3, a5, a6, &v15);
  if ( updated )
    goto LABEL_24;
  v12 = *(_QWORD *)(a6 + 8);
  if ( (*(_DWORD *)(v12 + 504) & 0x40000000) != 0 )
  {
    if ( !a5 )
    {
      v10 = -1070202872;
      goto LABEL_3;
    }
    if ( !*(_QWORD *)(a5 + 216) )
    {
      AleAcquireEndpointLock(a5, &v16);
      updated = WfpAleSetOrClearPeerTokenInformation(
                  a5,
                  *(_DWORD *)(*(_QWORD *)(a6 + 8) + 232LL),
                  *(_QWORD *)(*(_QWORD *)(a6 + 8) + 240LL));
      if ( updated )
      {
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x21u,
            (__int64)&WPP_ede92b3263f936b9afe3b5612085cc20_Traceguids,
            a5);
        }
      }
      else
      {
        WfpAleModifyFlagsAtomicSet((void *)(a5 + 168), 0x800u);
      }
      AleReleaseEndpointLock((__int64)v13, &v16);
LABEL_23:
      if ( updated )
        goto LABEL_24;
      return updated;
    }
  }
  updated = WfpAleUpdateEndpointSaIds(a5, *(_QWORD *)(v12 + 320), *(_QWORD *)(v12 + 288), (_OWORD *)(v12 + 920));
  if ( updated )
  {
LABEL_24:
    WfpReportErrorIPSec(updated, "IPSecProcessSecurePacketOnInboundTransportFilter");
    return updated;
  }
  IPSecSetAleIPSecInboundSecurityState(a6, v15, a3, a5);
  *(_DWORD *)a6 |= 0x10u;
  if ( a5 )
    _InterlockedAnd((volatile signed __int32 *)(a5 + 168), 0xFFFFF7FF);
  if ( (*(_DWORD *)a6 & 8) == 0 )
  {
    _InterlockedIncrement64(&qword_1C01F2CF8);
    goto LABEL_23;
  }
  return updated;
}
