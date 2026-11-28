/*
 * XREFs of TlShimPurgeAllLayerCache @ 0x1C0145848
 * Callers:
 *     WfpFreeTemporaryAleEndpoint @ 0x1C0142D64 (WfpFreeTemporaryAleEndpoint.c)
 * Callees:
 *     TlShimPurgeLayerCache @ 0x1C0145880 (TlShimPurgeLayerCache.c)
 */

__int64 __fastcall TlShimPurgeAllLayerCache(__int64 a1)
{
  __int64 result; // rax

  for ( result = *(_QWORD *)(a1 + 312); result; result = *(_QWORD *)(a1 + 312) )
    TlShimPurgeLayerCache(a1, result);
  return result;
}
