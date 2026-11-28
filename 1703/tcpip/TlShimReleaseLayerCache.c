/*
 * XREFs of TlShimReleaseLayerCache @ 0x1C0057738
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0014310 (WfpProcessInTransportStackIndication.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C00196C8 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C0019960 (WfpProcessOutTransportStackIndication.c)
 *     TlShimCacheMatchedFilterList @ 0x1C00567E4 (TlShimCacheMatchedFilterList.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00BED28 (WfpTlShimInspectSendTcpDatagram.c)
 *     TlShimPurgeLayerCache @ 0x1C013C9A8 (TlShimPurgeLayerCache.c)
 * Callees:
 *     WfpPoolFree @ 0x1C005918C (WfpPoolFree.c)
 */

__int64 __fastcall TlShimReleaseLayerCache(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rbx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = *a1;
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 52), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    v3 = v4;
    KfdReleaseCachedFilters(v4 + 16);
    WfpPoolFree(v3 + 32);
    result = WfpPoolFree(&v4);
  }
  *a1 = 0LL;
  return result;
}
