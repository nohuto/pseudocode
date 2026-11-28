/*
 * XREFs of RssQueueUpdateAdapterUnderLock @ 0x1C02077E4
 * Callers:
 *     RssStartStaticAdapter @ 0x1C0207570 (RssStartStaticAdapter.c)
 *     RssQueueUpdateAdapterAtDpcLevel @ 0x1C0208E40 (RssQueueUpdateAdapterAtDpcLevel.c)
 *     RssResetInitialStateHelper @ 0x1C02091B8 (RssResetInitialStateHelper.c)
 *     RssTransferProcessor @ 0x1C02099AC (RssTransferProcessor.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RssQueueUpdateAdapterUnderLock(__int64 a1)
{
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 148) & 8) == 0 )
    _InterlockedIncrement(&RssUpdatePendingCount);
  *(_DWORD *)(a1 + 148) |= 8u;
  result = *(unsigned int *)(a1 + 148);
  if ( (result & 1) == 0 )
  {
    *(_DWORD *)(a1 + 148) = result | 1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 136));
    return NetioInsertWorkQueue(&RssWorkQueue, a1 + 112);
  }
  return result;
}
