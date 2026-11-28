/*
 * XREFs of RssWorkQueueRoutine @ 0x1C022D0E0
 * Callers:
 *     <none>
 * Callees:
 *     RssDereferenceAdapter @ 0x1C0081EC4 (RssDereferenceAdapter.c)
 *     RssUpdateAdapter @ 0x1C022D180 (RssUpdateAdapter.c)
 *     RssQueueUpdateAdapterAtDpcLevel @ 0x1C022F08C (RssQueueUpdateAdapterAtDpcLevel.c)
 *     RssResetInitialStateUnderLock @ 0x1C022FA20 (RssResetInitialStateUnderLock.c)
 */

void __fastcall RssWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbp
  KIRQL v3; // al
  int v4; // ebx
  KIRQL v5; // di
  char v6; // cl
  __int64 *v7; // rbx
  __int64 *v8; // rcx

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    if ( v2 == (_QWORD *)&RssGlobalWorkQueueEntry )
    {
      v5 = KeAcquireSpinLockRaiseToDpc(&RssAdapterListLock);
      KeAcquireSpinLockAtDpcLevel(&RssReassignmentLock);
      v6 = RssGlobalWorkItem;
      if ( (RssGlobalWorkItem & 2) != 0 )
      {
        RssResetInitialStateUnderLock();
        v6 = RssGlobalWorkItem;
      }
      if ( (v6 & 4) != 0 )
      {
        v7 = (__int64 *)RssAdapterList;
        if ( (__int64 *)RssAdapterList != &RssAdapterList )
        {
          do
          {
            v8 = v7;
            v7 = (__int64 *)*v7;
            RssQueueUpdateAdapterAtDpcLevel(v8);
          }
          while ( v7 != &RssAdapterList );
          v6 = RssGlobalWorkItem;
        }
      }
      RssGlobalWorkItem = v6 & 0xF8;
      KeReleaseSpinLockFromDpcLevel(&RssReassignmentLock);
      KeReleaseSpinLock(&RssAdapterListLock, v5);
    }
    else
    {
      v3 = KeAcquireSpinLockRaiseToDpc(v2 - 12);
      v4 = *((_DWORD *)v2 + 9);
      *((_DWORD *)v2 + 9) = v4 & 0xFFFFFFF6;
      KeReleaseSpinLock(v2 - 12, v3);
      if ( (v4 & 8) != 0 )
      {
        RssUpdateAdapter(v2 - 14);
        _InterlockedDecrement(&RssUpdatePendingCount);
      }
      RssDereferenceAdapter((volatile signed __int32 *)v2 - 28);
    }
  }
  while ( a1 );
}
