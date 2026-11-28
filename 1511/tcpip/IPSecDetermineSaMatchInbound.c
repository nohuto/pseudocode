/*
 * XREFs of IPSecDetermineSaMatchInbound @ 0x1C016CD7C
 * Callers:
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C01EACF0 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IpSecIsIcmpNeeded @ 0x1C01F45F4 (IpSecIsIcmpNeeded.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C014D948 (WfpReportErrorIPSec.c)
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x1C01E99A0 (IPSecLookupSaByIPAddresesAndFilter.c)
 *     IPSecGetClassifyFlagsFromEndpoint @ 0x1C01FA748 (IPSecGetClassifyFlagsFromEndpoint.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x1C01FA768 (IPSecGetIndexingIdInfoFromAleEndpt.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C01FE1D0 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 */

__int64 __fastcall IPSecDetermineSaMatchInbound(__int64 a1, __int128 *a2, __int64 a3, __int64 a4)
{
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int64 IndexingIdInfoFromAleEndpt; // rbx
  _BYTE v14[256]; // [rsp+20h] [rbp-138h] BYREF

  memset(&v14[4], 0, 0xFCuLL);
  v8 = *a2;
  v9 = a2[1];
  *(_QWORD *)&v14[64] = a1;
  *(_OWORD *)v14 = v8;
  v10 = a2[2];
  *(_OWORD *)&v14[16] = v9;
  v11 = a2[3];
  *(_OWORD *)&v14[32] = v10;
  *(_OWORD *)&v14[48] = v11;
  IndexingIdInfoFromAleEndpt = IPSecGetIndexingIdInfoFromAleEndpt(a3, 1LL, v14);
  if ( !IndexingIdInfoFromAleEndpt )
  {
    *(_DWORD *)&v14[76] = IPSecGetClassifyFlagsFromEndpoint(a3) | 0x10000000;
    IndexingIdInfoFromAleEndpt = IPSecLookupSaByIPAddresesAndFilter(v14, 0LL, a4);
  }
  IPSecReleaseOwnerShipKeyModuleBlob(&v14[88]);
  if ( IndexingIdInfoFromAleEndpt )
    WfpReportErrorIPSec(IndexingIdInfoFromAleEndpt, "IPSecDetermineSaMatchInbound");
  return IndexingIdInfoFromAleEndpt;
}
