/*
 * XREFs of TxfFlushStreamForOpenProcessing @ 0x1C002D7E4
 * Callers:
 *     TxfOpenFileProcessing @ 0x1C00CD7B0 (TxfOpenFileProcessing.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0008DFC (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFlushUserStream @ 0x1C00B4F18 (NtfsFlushUserStream.c)
 *     NtfsWriteFileSizes @ 0x1C00C1D10 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 */

BOOLEAN __fastcall TxfFlushStreamForOpenProcessing(
        __int64 a1,
        __int64 a2,
        volatile signed __int32 *a3,
        _BYTE *a4,
        _QWORD *a5)
{
  struct _ERESOURCE *v9; // rcx
  _QWORD *v10; // r15
  int v11; // r9d
  BOOLEAN result; // al
  NTSTATUS v13; // [rsp+58h] [rbp+10h] BYREF

  _InterlockedOr(a3, 0x14u);
  if ( *a4 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 304LL) + 136LL));
    *a4 = 0;
  }
  v9 = *(struct _ERESOURCE **)(*(_QWORD *)(a2 + 168) + 104LL);
  if ( !v9 || !ExIsResourceAcquiredExclusiveLite(v9) )
  {
    *(_DWORD *)(a1 + 396) |= 0x10000u;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2625866LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2625866LL);
  }
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 196));
  v10 = a5;
  *a5 = a2;
  v13 = NtfsFlushUserStream(a1, a2, 0, 0, 0);
  NtfsNormalizeAndCleanupTransaction(a1, &v13);
  if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 )
  {
    LOBYTE(v11) = 1;
    NtfsWriteFileSizes(a1, a2, 0, v11, 1, 1);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 196));
  *v10 = 0LL;
  if ( *(_DWORD *)(a1 + 20) )
    NtfsCheckpointCurrentTransaction(a1);
  result = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 304LL) + 136LL), 1u);
  *a4 = 1;
  _InterlockedAnd(a3, 0xFFFFFFEB);
  _InterlockedOr(a3, 0x8000u);
  return result;
}
