/*
 * XREFs of IPSecDetermineSaMatchInbound @ 0x1C017FA3C
 * Callers:
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C0212430 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IpSecIsIcmpNeeded @ 0x1C021962C (IpSecIsIcmpNeeded.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x1C02102AC (IPSecLookupSaByIPAddresesAndFilter.c)
 *     IPSecGetClassifyFlagsFromEndpoint @ 0x1C021FC70 (IPSecGetClassifyFlagsFromEndpoint.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x1C021FC98 (IPSecGetIndexingIdInfoFromAleEndpt.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C0223B4C (IPSecReleaseOwnerShipKeyModuleBlob.c)
 */

__int64 __fastcall IPSecDetermineSaMatchInbound(__int64 a1, _OWORD *a2, KSPIN_LOCK *a3, __int64 a4)
{
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int64 IndexingIdInfoFromAleEndpt; // rbx
  _BYTE v13[256]; // [rsp+20h] [rbp-138h] BYREF

  memset(&v13[4], 0, 0xFCuLL);
  v8 = a2[1];
  *(_OWORD *)v13 = *a2;
  v9 = a2[2];
  *(_OWORD *)&v13[16] = v8;
  v10 = a2[3];
  *(_OWORD *)&v13[32] = v9;
  *(_OWORD *)&v13[48] = v10;
  *(_QWORD *)&v13[64] = a1;
  IndexingIdInfoFromAleEndpt = IPSecGetIndexingIdInfoFromAleEndpt(a3);
  if ( !IndexingIdInfoFromAleEndpt )
  {
    *(_DWORD *)&v13[76] = IPSecGetClassifyFlagsFromEndpoint(a3) | 0x10000000;
    IndexingIdInfoFromAleEndpt = IPSecLookupSaByIPAddresesAndFilter(v13, 0LL, a4);
  }
  IPSecReleaseOwnerShipKeyModuleBlob(&v13[88]);
  if ( IndexingIdInfoFromAleEndpt )
    WfpReportErrorIPSec(IndexingIdInfoFromAleEndpt, "IPSecDetermineSaMatchInbound");
  return IndexingIdInfoFromAleEndpt;
}
