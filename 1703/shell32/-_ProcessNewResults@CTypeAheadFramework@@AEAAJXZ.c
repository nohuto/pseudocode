/*
 * XREFs of ?_ProcessNewResults@CTypeAheadFramework@@AEAAJXZ @ 0x180469370
 * Callers:
 *     ?ProvideAppSuggestions@CTypeAheadFramework@@UEAAJPEBGPEBUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x180468030 (-ProvideAppSuggestions@CTypeAheadFramework@@UEAAJPEBGPEBUSEARCH_TYPEAHEAD_ITEM@@I@Z.c)
 *     ?ResultsReady@CTypeAheadFramework@@UEAAJPEBG0PEAUIObjectArray@@AEBU_GUID@@@Z @ 0x180468230 (-ResultsReady@CTypeAheadFramework@@UEAAJPEBG0PEAUIObjectArray@@AEBU_GUID@@@Z.c)
 *     ?_CleanUpRunningQueriesForNewQuery@CTypeAheadFramework@@AEAAXXZ @ 0x1804685B4 (-_CleanUpRunningQueriesForNewQuery@CTypeAheadFramework@@AEAAXXZ.c)
 * Callees:
 *     ?_AllRequestedProvidersReportedResults@CTypeAheadFramework@@AEAAHXZ @ 0x18046845C (-_AllRequestedProvidersReportedResults@CTypeAheadFramework@@AEAAHXZ.c)
 *     ?_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x1804694B4 (-_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ.c)
 *     ?_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x1804696A8 (-_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ.c)
 */

__int64 __fastcall CTypeAheadFramework::_ProcessNewResults(CTypeAheadFramework *this)
{
  unsigned int v1; // r11d
  CTypeAheadFramework *v3; // rcx

  v1 = 0;
  if ( *((_DWORD *)this + 80) )
  {
    if ( !*((_DWORD *)this + 81) )
      goto LABEL_16;
    if ( !*((_DWORD *)this + 82) && (unsigned int)CTypeAheadFramework::_AllRequestedProvidersReportedResults(this) )
    {
      *((_DWORD *)this + 82) = 1;
      return (unsigned int)CTypeAheadFramework::_ShowSecondResultsBatch(this);
    }
    if ( *((_DWORD *)this + 81) == v1 )
    {
LABEL_16:
      if ( (unsigned int)CTypeAheadFramework::_AllRequestedProvidersReportedResults(this) )
      {
LABEL_11:
        *((_DWORD *)v3 + 81) = 1;
        return (unsigned int)CTypeAheadFramework::_ShowFirstResultsBatch(v3);
      }
    }
  }
  else if ( (unsigned int)CTypeAheadFramework::_AllRequestedProvidersReportedResults(this) && *((_DWORD *)v3 + 81) == v1 )
  {
    goto LABEL_11;
  }
  return v1;
}
