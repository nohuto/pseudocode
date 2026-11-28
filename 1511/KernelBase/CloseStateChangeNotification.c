/*
 * XREFs of CloseStateChangeNotification @ 0x1800B6E60
 * Callers:
 *     <none>
 * Callees:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180059F04 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     ??_GStateChangeNotification@@AEAAPEAXI@Z @ 0x1800B6D98 (--_GStateChangeNotification@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CloseStateChangeNotification(StateChangeNotification *a1)
{
  unsigned int v1; // edi
  ULONG v2; // ebx

  v1 = 1;
  if ( a1 )
  {
    StateChangeNotification::`scalar deleting destructor'(a1);
    v2 = 0;
  }
  else
  {
    v2 = 6;
    v1 = 0;
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"CloseStateChangeNotification", 6);
  }
  RtlSetLastWin32Error(v2);
  return v1;
}
