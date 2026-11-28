/*
 * XREFs of ?_AllRequestedProvidersReportedResults@CTypeAheadFramework@@AEAAHXZ @ 0x18046845C
 * Callers:
 *     ?_CleanUpRunningQueriesForNewQuery@CTypeAheadFramework@@AEAAXXZ @ 0x1804685B4 (-_CleanUpRunningQueriesForNewQuery@CTypeAheadFramework@@AEAAXXZ.c)
 *     ?_ProcessNewResults@CTypeAheadFramework@@AEAAJXZ @ 0x180469370 (-_ProcessNewResults@CTypeAheadFramework@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTypeAheadFramework::_AllRequestedProvidersReportedResults(CTypeAheadFramework *this)
{
  unsigned int v1; // edx
  int v2; // r9d
  int v3; // r8d
  int v4; // eax

  v1 = 1;
  if ( (*((_BYTE *)this + 60) & 1) == 0 || (v2 = 0, *((_DWORD *)this + 93)) )
    v2 = 1;
  if ( (*((_BYTE *)this + 60) & 2) == 0 || (v3 = 0, *((_DWORD *)this + 105)) )
    v3 = 1;
  if ( (*((_BYTE *)this + 60) & 4) == 0 || (v4 = 0, *((_DWORD *)this + 117)) )
    v4 = 1;
  if ( !v2 || !v3 || !v4 )
    return 0;
  return v1;
}
