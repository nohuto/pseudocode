/*
 * XREFs of NtfsSyncPagingFileCompletionRoutine @ 0x1C0040C80
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPagingFileCompletionRoutine @ 0x1C002B260 (NtfsPagingFileCompletionRoutine.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsSyncPagingFileCompletionRoutine(int a1, __int64 a2, struct _KEVENT *a3)
{
  NtfsPagingFileCompletionRoutine(a1, a2, a3[1].Header.LockNV);
  KeSetEvent(a3, 1, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225494LL, 801252LL);
  return 3221225494LL;
}
