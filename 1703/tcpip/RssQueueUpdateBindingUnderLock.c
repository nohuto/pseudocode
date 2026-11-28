/*
 * XREFs of RssQueueUpdateBindingUnderLock @ 0x1C0204240
 * Callers:
 *     RssControlUpdateInterface @ 0x1C02041D0 (RssControlUpdateInterface.c)
 * Callees:
 *     RssQueueBindingWorkItemUnderLock @ 0x1C02053EC (RssQueueBindingWorkItemUnderLock.c)
 */

__int64 __fastcall RssQueueUpdateBindingUnderLock(__int64 a1, int a2)
{
  __int64 result; // rax

  if ( a2 )
  {
    if ( a2 == 1 )
    {
      *(_DWORD *)(a1 + 128) |= 4u;
      result = *(unsigned int *)(a1 + 128);
      if ( (result & 1) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 132));
        result = NetioInsertWorkQueue(&RssBindingWorkQueue, a1 + 120);
        *(_DWORD *)(a1 + 128) |= 1u;
      }
    }
  }
  else
  {
    *(_DWORD *)(a1 + 128) |= 2u;
    return RssQueueBindingWorkItemUnderLock(a1);
  }
  return result;
}
