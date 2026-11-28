/*
 * XREFs of UnsubscribeStateChangeNotification @ 0x180008B60
 * Callers:
 *     <none>
 * Callees:
 *     ?Unsubscribe@StateChangeNotification@@QEAAJXZ @ 0x180008BA4 (-Unsubscribe@StateChangeNotification@@QEAAJXZ.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005EFE0 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

__int64 __fastcall UnsubscribeStateChangeNotification(StateChangeNotification *a1)
{
  unsigned int v1; // edi
  ULONG v2; // ebx

  v1 = 1;
  if ( !a1 )
  {
    v2 = 6;
    goto LABEL_5;
  }
  v2 = StateChangeNotification::Unsubscribe(a1);
  if ( v2 )
  {
LABEL_5:
    v1 = 0;
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"UnsubscribeStateChangeNotification", v2);
  }
  RtlSetLastWin32Error(v2);
  return v1;
}
