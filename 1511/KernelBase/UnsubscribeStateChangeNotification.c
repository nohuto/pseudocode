/*
 * XREFs of UnsubscribeStateChangeNotification @ 0x1800B7390
 * Callers:
 *     <none>
 * Callees:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180059F04 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     ?Unsubscribe@StateChangeNotification@@QEAAJXZ @ 0x1800B74EC (-Unsubscribe@StateChangeNotification@@QEAAJXZ.c)
 */

__int64 __fastcall UnsubscribeStateChangeNotification(StateChangeNotification *a1)
{
  unsigned int v1; // edi
  ULONG v2; // ebx

  v1 = 1;
  if ( !a1 )
  {
    v2 = 6;
LABEL_4:
    v1 = 0;
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"UnsubscribeStateChangeNotification", v2);
    goto LABEL_5;
  }
  v2 = StateChangeNotification::Unsubscribe(a1);
  if ( v2 )
    goto LABEL_4;
LABEL_5:
  RtlSetLastWin32Error(v2);
  return v1;
}
