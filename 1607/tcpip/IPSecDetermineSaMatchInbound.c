/*
 * XREFs of IPSecDetermineSaMatchInbound @ 0x1C0179C58
 * Callers:
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C01FC134 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IpSecIsIcmpNeeded @ 0x1C02056F8 (IpSecIsIcmpNeeded.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x1C01FA000 (IPSecLookupSaByIPAddresesAndFilter.c)
 *     IPSecGetClassifyFlagsFromEndpoint @ 0x1C020B894 (IPSecGetClassifyFlagsFromEndpoint.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x1C020B8B4 (IPSecGetIndexingIdInfoFromAleEndpt.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C020F304 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 */

__int64 __fastcall IPSecDetermineSaMatchInbound(__int64 a1, _OWORD *a2, __int64 a3, __int64 a4)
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
  IndexingIdInfoFromAleEndpt = IPSecGetIndexingIdInfoFromAleEndpt(a3, 1LL, v13);
  if ( !IndexingIdInfoFromAleEndpt )
  {
    *(_DWORD *)&v13[76] = IPSecGetClassifyFlagsFromEndpoint(a3) | 0x10000000;
    IndexingIdInfoFromAleEndpt = IPSecLookupSaByIPAddresesAndFilter(v13, 0LL, a4);
  }
  IPSecReleaseOwnerShipKeyModuleBlob(&v13[88]);
  if ( IndexingIdInfoFromAleEndpt )
    WfpReportErrorIPSec(IndexingIdInfoFromAleEndpt, (int)"IPSecDetermineSaMatchInbound");
  return IndexingIdInfoFromAleEndpt;
}
