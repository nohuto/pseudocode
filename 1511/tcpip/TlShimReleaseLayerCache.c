/*
 * XREFs of TlShimReleaseLayerCache @ 0x1C00019C8
 * Callers:
 *     TlShimCacheMatchedFilterList @ 0x1C0001404 (TlShimCacheMatchedFilterList.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C00109C0 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0013790 (WfpProcessInTransportStackIndication.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0071020 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00BAFFC (WfpTlShimInspectSendTcpDatagram.c)
 *     TlShimPurgeLayerCache @ 0x1C0135CD0 (TlShimPurgeLayerCache.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00043B0 (WfpPoolFree.c)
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
