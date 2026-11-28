/*
 * XREFs of ?_ProcessNewResults@CTypeAheadFramework@@AEAAJXZ @ 0x1804E5D28
 * Callers:
 *     ?ResultsReady@CTypeAheadFramework@@UEAAJPEBG0PEAUIObjectArray@@AEBU_GUID@@@Z @ 0x180211030 (-ResultsReady@CTypeAheadFramework@@UEAAJPEBG0PEAUIObjectArray@@AEBU_GUID@@@Z.c)
 *     ?ProvideAppSuggestions@CTypeAheadFramework@@UEAAJPEBGPEBUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x1804E48F0 (-ProvideAppSuggestions@CTypeAheadFramework@@UEAAJPEBGPEBUSEARCH_TYPEAHEAD_ITEM@@I@Z.c)
 *     ?_CleanUpRunningQueriesForNewQuery@CTypeAheadFramework@@AEAAXXZ @ 0x1804E4EC4 (-_CleanUpRunningQueriesForNewQuery@CTypeAheadFramework@@AEAAXXZ.c)
 * Callees:
 *     ?_AllRequestedProvidersReportedResults@CTypeAheadFramework@@AEAAHXZ @ 0x1804E4C94 (-_AllRequestedProvidersReportedResults@CTypeAheadFramework@@AEAAHXZ.c)
 *     ?_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x1804E5EB0 (-_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ.c)
 *     ?_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x1804E60A8 (-_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ.c)
 */

__int64 __fastcall CTypeAheadFramework::_ProcessNewResults(CTypeAheadFramework *this)
{
  unsigned int v1; // r11d
  CTypeAheadFramework *v2; // r10
  CTypeAheadFramework *v4; // r10

  v1 = 0;
  v2 = this;
  if ( *((_DWORD *)this + 80) )
  {
    if ( *((_DWORD *)this + 81)
      && !*((_DWORD *)this + 82)
      && (unsigned int)CTypeAheadFramework::_AllRequestedProvidersReportedResults(this) )
    {
      *((_DWORD *)v2 + 82) = 1;
      return (unsigned int)CTypeAheadFramework::_ShowSecondResultsBatch(v2);
    }
    if ( *((_DWORD *)v2 + 81) == v1 && (unsigned int)CTypeAheadFramework::_AllRequestedProvidersReportedResults(v2) )
    {
LABEL_11:
      *((_DWORD *)v4 + 81) = 1;
      return (unsigned int)CTypeAheadFramework::_ShowFirstResultsBatch(v4);
    }
  }
  else if ( (unsigned int)CTypeAheadFramework::_AllRequestedProvidersReportedResults(this) && *((_DWORD *)v4 + 81) == v1 )
  {
    goto LABEL_11;
  }
  return v1;
}
