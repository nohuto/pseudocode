/*
 * XREFs of NtfsSyncPagingFileCompletionRoutine @ 0x1C003C620
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPagingFileCompletionRoutine @ 0x1C00268F0 (NtfsPagingFileCompletionRoutine.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsSyncPagingFileCompletionRoutine(int a1, __int64 a2, struct _KEVENT *a3)
{
  NtfsPagingFileCompletionRoutine(a1, a2, a3[1].Header.LockNV);
  KeSetEvent(a3, 1, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000016, 801040LL);
  return 3221225494LL;
}
