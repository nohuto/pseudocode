/*
 * XREFs of AleHasRedirectRecordForFlow @ 0x1C014383C
 * Callers:
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C013AAA8 (ProcessRedirectLayerForNonNativeTCP.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     WfpHashtableFind @ 0x1C0083678 (WfpHashtableFind.c)
 *     INETADDR_ISEQUAL @ 0x1C011D064 (INETADDR_ISEQUAL.c)
 *     AlepComputeRedirectRecordSignature @ 0x1C0144DB8 (AlepComputeRedirectRecordSignature.c)
 */

char __fastcall AleHasRedirectRecordForFlow(__int64 a1, __int64 a2, _QWORD *a3)
{
  char v3; // di
  ULONG_PTR v8; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v10; // r8
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-20h] BYREF

  v3 = 0;
  if ( !*(_QWORD *)(a1 + 648) )
    return 0;
  v8 = AlepComputeRedirectRecordSignature(a2);
  RtlAcquireWriteLock(a1, &LockHandle);
  for ( i = WfpHashtableFind(*(_RTL_DYNAMIC_HASH_TABLE **)(a1 + 648), v8, &Context);
        i;
        i = RtlGetNextEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 648), &Context) )
  {
    if ( INETADDR_ISEQUAL((__int64)&i[2].Linkage.Blink, a2) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 344));
      *a3 = v10;
      v3 = 1;
      break;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v3;
}
