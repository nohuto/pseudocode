/*
 * XREFs of NtOfsMatchUlongExact @ 0x1C0154580
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtOfsMatchUlongExact(__int64 a1, __int64 a2)
{
  unsigned int v2; // ecx
  unsigned int v3; // edx

  v2 = **(_DWORD **)(a1 + 8);
  v3 = **(_DWORD **)(a2 + 8);
  if ( v2 == v3 )
    return 0LL;
  if ( v2 < v3 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226098LL, 2952466LL);
    return 3221226098LL;
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226099LL, 2952468LL);
    return 3221226099LL;
  }
}
