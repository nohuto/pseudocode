/*
 * XREFs of TxfAddTxfFcbToNoRenameList @ 0x1C013B120
 * Callers:
 *     TxfPrepareFileForTxfLogging @ 0x1C0138A68 (TxfPrepareFileForTxfLogging.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSortedArrayAddItem @ 0x1C011E554 (TxfSortedArrayAddItem.c)
 *     TxfSortedArrayFindInsertIndex @ 0x1C011E6A4 (TxfSortedArrayFindInsertIndex.c)
 */

void __fastcall TxfAddTxfFcbToNoRenameList(__int64 a1, __int64 a2)
{
  struct _ERESOURCE *v3; // rcx
  char v4; // bl
  struct _ERESOURCE *v5; // rcx
  char v6; // [rsp+60h] [rbp+30h] BYREF
  int v7; // [rsp+68h] [rbp+38h] BYREF
  __int64 v8; // [rsp+70h] [rbp+40h] BYREF

  v3 = (struct _ERESOURCE *)(*(_QWORD *)(a1 + 24) + 80LL);
  v8 = *(_QWORD *)(a2 + 296);
  ExAcquireResourceExclusiveLite(v3, 1u);
  TxfSortedArrayFindInsertIndex(
    a1 + 160,
    8u,
    (__int64)&v8,
    &v7,
    &v6,
    (__int64 (__fastcall *)(_QWORD, __int64))TxfComparePointersCallback);
  if ( v6 )
  {
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  }
  else
  {
    v4 = TxfSortedArrayAddItem(a1 + 160, 8u, &v8, v7, 0, (__int64)TxfComparePointersCallback);
    v5 = (struct _ERESOURCE *)(*(_QWORD *)(a1 + 24) + 80LL);
    v6 = v4;
    ExReleaseResourceLite(v5);
    if ( !v4 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741670, 2628462);
      ExRaiseStatus(-1073741670);
    }
    if ( _InterlockedIncrement((volatile signed __int32 *)(v8 + 128)) == 1 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v8 + 40) + 16LL) + 6240LL));
      ++*(_WORD *)(v8 + 16);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v8 + 40) + 16LL) + 6240LL));
    }
  }
}
