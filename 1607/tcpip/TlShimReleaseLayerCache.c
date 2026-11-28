/*
 * XREFs of TlShimReleaseLayerCache @ 0x1C007718C
 * Callers:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C002B0F4 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpProcessInTransportStackIndication @ 0x1C002B950 (WfpProcessInTransportStackIndication.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C002D2E0 (WfpProcessOutTransportStackIndication.c)
 *     TlShimCacheMatchedFilterList @ 0x1C0077F4C (TlShimCacheMatchedFilterList.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00C376C (WfpTlShimInspectSendTcpDatagram.c)
 *     TlShimPurgeLayerCache @ 0x1C013DF64 (TlShimPurgeLayerCache.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0076DCC (WfpPoolFree.c)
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
