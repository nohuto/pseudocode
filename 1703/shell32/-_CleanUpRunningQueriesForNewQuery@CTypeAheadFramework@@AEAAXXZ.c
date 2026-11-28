/*
 * XREFs of ?_CleanUpRunningQueriesForNewQuery@CTypeAheadFramework@@AEAAXXZ @ 0x1804685B4
 * Callers:
 *     ?OnSearchQueryChanged@CTypeAheadFramework@@UEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@@Z @ 0x180467E20 (-OnSearchQueryChanged@CTypeAheadFramework@@UEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@@Z.c)
 * Callees:
 *     ?_AllRequestedProvidersReportedResults@CTypeAheadFramework@@AEAAHXZ @ 0x18046845C (-_AllRequestedProvidersReportedResults@CTypeAheadFramework@@AEAAHXZ.c)
 *     ?_CleanUpRunningQueries@CTypeAheadFramework@@AEAAXXZ @ 0x1804684B8 (-_CleanUpRunningQueries@CTypeAheadFramework@@AEAAXXZ.c)
 *     ?_ProcessNewResults@CTypeAheadFramework@@AEAAJXZ @ 0x180469370 (-_ProcessNewResults@CTypeAheadFramework@@AEAAJXZ.c)
 */

void __fastcall CTypeAheadFramework::_CleanUpRunningQueriesForNewQuery(CTypeAheadFramework *this)
{
  _WORD *v2; // rax
  CTypeAheadFramework *v3; // rcx

  CTypeAheadFramework::_CleanUpRunningQueries(this);
  v2 = (_WORD *)*((_QWORD *)this + 31);
  if ( (!v2 || !*v2) && (*((_BYTE *)this + 60) & 8) == 0 )
  {
    *((_DWORD *)this + 117) = 1;
    if ( (unsigned int)CTypeAheadFramework::_AllRequestedProvidersReportedResults(this) )
      CTypeAheadFramework::_ProcessNewResults(v3);
  }
}
