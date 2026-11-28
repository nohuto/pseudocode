/*
 * XREFs of RssQueueUpdateAdapterUnderLock @ 0x1C0218D00
 * Callers:
 *     RssStartStaticAdapter @ 0x1C0218E3C (RssStartStaticAdapter.c)
 *     RssQueueUpdateAdapterAtDpcLevel @ 0x1C0219E14 (RssQueueUpdateAdapterAtDpcLevel.c)
 *     RssResetInitialStateHelper @ 0x1C021A188 (RssResetInitialStateHelper.c)
 *     RssTransferProcessor @ 0x1C021A97C (RssTransferProcessor.c)
 * Callees:
 *     <none>
 */

double __fastcall RssQueueUpdateAdapterUnderLock(__int64 a1)
{
  int v1; // eax
  double result; // xmm0_8

  if ( (*(_DWORD *)(a1 + 148) & 8) == 0 )
    _InterlockedIncrement(&RssUpdatePendingCount);
  *(_DWORD *)(a1 + 148) |= 8u;
  v1 = *(_DWORD *)(a1 + 148);
  if ( (v1 & 1) == 0 )
  {
    *(_DWORD *)(a1 + 148) = v1 | 1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 136));
    return NetioInsertWorkQueue(&RssWorkQueue, a1 + 112);
  }
  return result;
}
