/*
 * XREFs of RssQueueUpdateAdapterUnderLock @ 0x1C0241D80
 * Callers:
 *     RssStartStaticAdapter @ 0x1C024122C (RssStartStaticAdapter.c)
 *     RssQueueUpdateAdapterAtDpcLevel @ 0x1C024304C (RssQueueUpdateAdapterAtDpcLevel.c)
 *     RssResetInitialStateHelper @ 0x1C0243350 (RssResetInitialStateHelper.c)
 *     RssTransferProcessor @ 0x1C0243B88 (RssTransferProcessor.c)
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
