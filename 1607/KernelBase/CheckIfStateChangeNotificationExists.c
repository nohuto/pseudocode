/*
 * XREFs of CheckIfStateChangeNotificationExists @ 0x1800B59D0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005EFE0 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     ?CheckIfExists@StateChangeNotification@@SAJPEAVStateSpace@@PEAH@Z @ 0x1800B6390 (-CheckIfExists@StateChangeNotification@@SAJPEAVStateSpace@@PEAH@Z.c)
 */

__int64 __fastcall CheckIfStateChangeNotificationExists(struct StateSpace *a1, int *a2)
{
  unsigned int v2; // edi
  ULONG v3; // ebx

  v2 = 1;
  if ( !a1 )
  {
    v3 = 6;
LABEL_6:
    v2 = 0;
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"CheckIfStateChangeNotificationExists", v3);
    goto LABEL_7;
  }
  if ( !a2 )
  {
    v3 = 87;
    goto LABEL_6;
  }
  v3 = StateChangeNotification::CheckIfExists(a1, a2);
  if ( v3 )
    goto LABEL_6;
LABEL_7:
  RtlSetLastWin32Error(v3);
  return v2;
}
