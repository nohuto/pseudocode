/*
 * XREFs of IPSecInitiateTransportKeying @ 0x1C017B0AC
 * Callers:
 *     IPSecInitiateKeyingWhenNoSaPresent @ 0x1C0210A10 (IPSecInitiateKeyingWhenNoSaPresent.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00AC0D0 (WfpNamedPoolFree.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C013A9A8 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     AleIpsecIsTcpPeerLivenessProbeNeeded @ 0x1C014DE1C (AleIpsecIsTcpPeerLivenessProbeNeeded.c)
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 *     IPSecRefOffloadParams @ 0x1C0210628 (IPSecRefOffloadParams.c)
 *     IPSecGetFilterInReverseDirection @ 0x1C021BAB8 (IPSecGetFilterInReverseDirection.c)
 *     IPSecAcquireWriteLockHashTable @ 0x1C021F6E0 (IPSecAcquireWriteLockHashTable.c)
 *     IPSecReleaseWriteLockHashTable @ 0x1C021F7D8 (IPSecReleaseWriteLockHashTable.c)
 *     IPSecGetClassifyFlagsFromEndpoint @ 0x1C021FC70 (IPSecGetClassifyFlagsFromEndpoint.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x1C021FC98 (IPSecGetIndexingIdInfoFromAleEndpt.c)
 *     IPSecGetFilterIdFromOutboundSessionSecurityCOntext @ 0x1C022163C (IPSecGetFilterIdFromOutboundSessionSecurityCOntext.c)
 *     IPSecIsOutboundContextConnectionFailureIndication @ 0x1C02216CC (IPSecIsOutboundContextConnectionFailureIndication.c)
 *     IPsecGetIndexingFilterFromOutboundContext @ 0x1C0221778 (IPsecGetIndexingFilterFromOutboundContext.c)
 *     IPSecInitiatorNegotiateSa @ 0x1C0222F54 (IPSecInitiatorNegotiateSa.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C0223B4C (IPSecReleaseOwnerShipKeyModuleBlob.c)
 */

__int64 __fastcall IPSecInitiateTransportKeying(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 IndexingIdInfoFromAleEndpt; // rbx
  int v9; // r8d
  _BYTE v11[16]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v12[64]; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v13[16]; // [rsp+80h] [rbp-80h] BYREF

  memset(v12, 0, sizeof(v12));
  memset(v13, 0, sizeof(v13));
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
