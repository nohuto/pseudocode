/*
 * XREFs of IPSecDetermineSaMatchInbound @ 0x1C018D49C
 * Callers:
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C022E428 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IpSecIsIcmpNeeded @ 0x1C022F51C (IpSecIsIcmpNeeded.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     IPSecGetClassifyFlagsFromEndpoint @ 0x1C0232FB8 (IPSecGetClassifyFlagsFromEndpoint.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x1C0232FE0 (IPSecGetIndexingIdInfoFromAleEndpt.c)
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x1C023322C (IPSecLookupSaByIPAddresesAndFilter.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C0237728 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 */

__int64 __fastcall IPSecDetermineSaMatchInbound(__int64 a1, __int128 *a2, KSPIN_LOCK *a3, __int64 a4)
{
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int64 IndexingIdInfoFromAleEndpt; // rbx
  int ClassifyFlagsFromEndpoint; // eax
  _OWORD v15[21]; // [rsp+20h] [rbp-E0h] BYREF

  memset((char *)v15 + 4, 0, 0x144uLL);
  v8 = *a2;
  v9 = a2[1];
  *(_QWORD *)&v15[4] = a1;
  v15[0] = v8;
  v10 = a2[2];
  v15[1] = v9;
  v11 = a2[3];
  v15[2] = v10;
  v15[3] = v11;
  IndexingIdInfoFromAleEndpt = IPSecGetIndexingIdInfoFromAleEndpt(a3);
  if ( !IndexingIdInfoFromAleEndpt )
  {
    ClassifyFlagsFromEndpoint = IPSecGetClassifyFlagsFromEndpoint(a3);
    LODWORD(v15[16]) = 1;
    HIDWORD(v15[4]) = ClassifyFlagsFromEndpoint | 0x10000000;
    IndexingIdInfoFromAleEndpt = IPSecLookupSaByIPAddresesAndFilter(v15, 0LL, a4);
  }
  IPSecReleaseOwnerShipKeyModuleBlob((char *)&v15[5] + 8);
  if ( IndexingIdInfoFromAleEndpt )
    WfpReportErrorIPSec(IndexingIdInfoFromAleEndpt, "IPSecDetermineSaMatchInbound");
  return IndexingIdInfoFromAleEndpt;
}
