/*
 * XREFs of GetRoamingLastObservedChangeTime @ 0x1800B5BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005EFE0 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     ?GetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEAU_FILETIME@@@Z @ 0x1800B707C (-GetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEAU_FILETIME@@@Z.c)
 */

__int64 __fastcall GetRoamingLastObservedChangeTime(StateSpace *a1, struct _FILETIME *a2)
{
  unsigned int v2; // edi
  int v3; // ebx

  v2 = 1;
  if ( !a1 )
  {
    v3 = 6;
LABEL_6:
    v2 = 0;
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"GetRoamingLastObservedChangeTime", v3);
    goto LABEL_7;
  }
  if ( !a2 )
  {
    v3 = 87;
    goto LABEL_6;
  }
  v3 = StateSpace::GetRoamingLastObservedChangeTime(a1, a2);
  if ( v3 )
    goto LABEL_6;
LABEL_7:
  RtlSetLastWin32Error(v3);
  return v2;
}
