/*
 * XREFs of RssWorkQueueRoutine @ 0x1C0241CE0
 * Callers:
 *     <none>
 * Callees:
 *     RssDereferenceAdapter @ 0x1C00A1FC8 (RssDereferenceAdapter.c)
 *     RssUpdateAdapter @ 0x1C024131C (RssUpdateAdapter.c)
 *     RssQueueUpdateAdapterAtDpcLevel @ 0x1C024304C (RssQueueUpdateAdapterAtDpcLevel.c)
 *     RssResetInitialStateUnderLock @ 0x1C02439E0 (RssResetInitialStateUnderLock.c)
 */

void __fastcall RssWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbp
  KIRQL v3; // al
  int v4; // ebx
  KIRQL v5; // di
  __int64 *v6; // rbx
  __int64 *v7; // rcx

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    if ( v2 == (_QWORD *)&RssGlobalWorkQueueEntry )
    {
      v5 = KeAcquireSpinLockRaiseToDpc(&RssAdapterListLock);
      KeAcquireSpinLockAtDpcLevel(&RssReassignmentLock);
      if ( (RssGlobalWorkItem & 2) != 0 )
        RssResetInitialStateUnderLock();
      if ( (RssGlobalWorkItem & 4) != 0 )
      {
        v6 = (__int64 *)RssAdapterList;
        while ( v6 != &RssAdapterList )
        {
          v7 = v6;
          v6 = (__int64 *)*v6;
          RssQueueUpdateAdapterAtDpcLevel(v7);
        }
      }
      RssGlobalWorkItem &= 0xF8u;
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
        RssUpdateAdapter((__int64)(v2 - 14));
        _InterlockedDecrement(&RssUpdatePendingCount);
      }
      RssDereferenceAdapter((volatile signed __int32 *)v2 - 28);
    }
  }
  while ( a1 );
}
