/*
 * XREFs of TlShimReleaseLayerCache @ 0x1C01458F0
 * Callers:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C003CDF8 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpProcessInTransportStackIndication @ 0x1C003E330 (WfpProcessInTransportStackIndication.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C0041D40 (WfpProcessOutTransportStackIndication.c)
 *     TlShimCacheMatchedFilterList @ 0x1C0144BB0 (TlShimCacheMatchedFilterList.c)
 *     TlShimPurgeLayerCache @ 0x1C0145880 (TlShimPurgeLayerCache.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C0146204 (WfpTlShimInspectSendTcpDatagram.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00135E8 (WfpPoolFree.c)
 */

unsigned __int64 __fastcall TlShimReleaseLayerCache(volatile signed __int32 **a1)
{
  unsigned __int64 result; // rax
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = *a1;
  result = (unsigned int)_InterlockedExchangeAdd(v4 + 13, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    v3 = v4;
    KfdReleaseCachedFilters(v4 + 4);
    WfpPoolFree((void **)v3 + 4);
    result = WfpPoolFree((void **)&v4);
  }
  *a1 = 0LL;
  return result;
}
