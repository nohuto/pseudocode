/*
 * XREFs of RssQueueBindingWorkItemUnderLock @ 0x1C01DE6C0
 * Callers:
 *     RssControlAddInterface @ 0x1C01DE010 (RssControlAddInterface.c)
 *     RssControlUpdateInterface @ 0x1C01DE640 (RssControlUpdateInterface.c)
 *     RssCheckBindingUnderLock @ 0x1C01DEF30 (RssCheckBindingUnderLock.c)
 *     RssDeleteBinding @ 0x1C01E81F0 (RssDeleteBinding.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RssQueueBindingWorkItemUnderLock(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 128);
  if ( (result & 1) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 132));
    result = NetioInsertWorkQueue(&RssBindingWorkQueue, a1 + 120);
    *(_DWORD *)(a1 + 128) |= 1u;
  }
  return result;
}
