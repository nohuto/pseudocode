/*
 * XREFs of SetRoamingLastObservedChangeTime @ 0x180077820
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180014E20 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z @ 0x180015D78 (-SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall SetRoamingLastObservedChangeTime(StateSpace *a1, BYTE *a2)
{
  unsigned int v2; // edi
  ULONG v3; // ebx

  v2 = 1;
  if ( !a1 )
  {
    v3 = 6;
    goto LABEL_7;
  }
  if ( !a2 )
  {
    v3 = 87;
    goto LABEL_7;
  }
  v3 = StateSpace::SetRoamingLastObservedChangeTime(a1, a2);
  if ( v3 )
  {
LABEL_7:
    v2 = 0;
    Logging::LogApiSetError(L"SetRoamingLastObservedChangeTime", v3);
  }
  RtlSetLastWin32Error(v3);
  return v2;
}
