/*
 * XREFs of NtOfsMatchSecurityHash @ 0x1C01049F0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtOfsMatchSecurityHash(__int64 a1, int a2)
{
  if ( **(_DWORD **)(a1 + 8) == a2 )
    return 0LL;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741197, 2036232);
  return 3221226099LL;
}
