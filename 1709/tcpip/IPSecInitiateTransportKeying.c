/*
 * XREFs of IPSecInitiateTransportKeying @ 0x1C0186DA0
 * Callers:
 *     IPSecInitiateKeyingWhenNoSaPresent @ 0x1C0225E0C (IPSecInitiateKeyingWhenNoSaPresent.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C000EC54 (WfpNamedPoolFree.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C0142A48 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     AleIpsecIsTcpPeerLivenessProbeNeeded @ 0x1C0158974 (AleIpsecIsTcpPeerLivenessProbeNeeded.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     IPSecGetFilterInReverseDirection @ 0x1C0229FC0 (IPSecGetFilterInReverseDirection.c)
 *     IPSecRefOffloadParams @ 0x1C022A4C8 (IPSecRefOffloadParams.c)
 *     IPSecAcquireWriteLockHashTable @ 0x1C0232850 (IPSecAcquireWriteLockHashTable.c)
 *     IPSecReleaseWriteLockHashTable @ 0x1C0232A08 (IPSecReleaseWriteLockHashTable.c)
 *     IPSecGetClassifyFlagsFromEndpoint @ 0x1C0232FB8 (IPSecGetClassifyFlagsFromEndpoint.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x1C0232FE0 (IPSecGetIndexingIdInfoFromAleEndpt.c)
 *     IPSecGetFilterIdFromOutboundSessionSecurityCOntext @ 0x1C0235184 (IPSecGetFilterIdFromOutboundSessionSecurityCOntext.c)
 *     IPSecIsOutboundContextConnectionFailureIndication @ 0x1C0235264 (IPSecIsOutboundContextConnectionFailureIndication.c)
 *     IPsecGetIndexingFilterFromOutboundContext @ 0x1C0235364 (IPsecGetIndexingFilterFromOutboundContext.c)
 *     IPSecInitiatorNegotiateSa @ 0x1C0236AD4 (IPSecInitiatorNegotiateSa.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C0237728 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 */

__int64 __fastcall IPSecInitiateTransportKeying(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 IndexingIdInfoFromAleEndpt; // rbx
  int v9; // r8d
  _BYTE v11[16]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v12[64]; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v13[21]; // [rsp+80h] [rbp-80h] BYREF

  memset(v12, 0, sizeof(v12));
  memset(v13, 0, 0x148uLL);
  IndexingIdInfoFromAleEndpt = IPSecGetIndexingIdInfoFromAleEndpt((PKSPIN_LOCK)a2);
  if ( !IndexingIdInfoFromAleEndpt )
  {
    IPsecGetIndexingFilterFromOutboundContext(a1, v12, (char *)&v13[11] + 8);
    IPSecGetFilterInReverseDirection(v12, v13);
    IPSecGetFilterIdFromOutboundSessionSecurityCOntext(a1, &v13[4]);
    v9 = IPSecGetClassifyFlagsFromEndpoint(a2) | 0x100000;
    HIDWORD(v13[4]) = v9;
    if ( a2
      && (*(_DWORD *)(a2 + 24) != 6
       || (*(_DWORD *)(a2 + 32) & 0x10) != 0
       || (unsigned int)IPSecIsOutboundContextConnectionFailureIndication(a1)
       && AleIpsecIsTcpPeerLivenessProbeNeeded((_DWORD *)a2, 1)) )
    {
      HIDWORD(v13[4]) = v9 | 0x20000;
    }
    LODWORD(v13[16]) = 1;
    v13[10] = *(_OWORD *)(a1 + 424);
    if ( !a2 )
      goto LABEL_11;
    IndexingIdInfoFromAleEndpt = WfpAleCopySecurityRealmIdFromEndpoint(a2, (__int64)&v13[15]);
    if ( IndexingIdInfoFromAleEndpt )
      goto LABEL_15;
    if ( (*(_DWORD *)(a2 + 32) & 0x100000) != 0 )
LABEL_11:
      DWORD2(v13[4]) = 1;
    IPSecAcquireWriteLockHashTable(v11);
    IndexingIdInfoFromAleEndpt = IPSecInitiatorNegotiateSa((unsigned int)v13, 0, (int)a1 + 8, a3, a4);
    if ( !IndexingIdInfoFromAleEndpt )
      IPSecRefOffloadParams(22LL);
    IPSecReleaseWriteLockHashTable(v11);
  }
LABEL_15:
  IPSecReleaseOwnerShipKeyModuleBlob((char *)&v13[5] + 8);
  WfpNamedPoolFree(0x52537049u, (PVOID *)&v13[15] + 1);
  *((_QWORD *)&v13[15] + 1) = 0LL;
  LODWORD(v13[15]) = 0;
  if ( IndexingIdInfoFromAleEndpt )
    WfpReportErrorIPSec(IndexingIdInfoFromAleEndpt, "IPSecInitiateTransportKeying");
  return IndexingIdInfoFromAleEndpt;
}
