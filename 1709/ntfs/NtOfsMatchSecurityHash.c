/*
 * XREFs of NtOfsMatchSecurityHash @ 0x1C014BB90
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtOfsMatchSecurityHash(__int64 a1, int a2)
{
  if ( **(_DWORD **)(a1 + 8) == a2 )
    return 0LL;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221226099LL, 2036791LL);
  return 3221226099LL;
}
