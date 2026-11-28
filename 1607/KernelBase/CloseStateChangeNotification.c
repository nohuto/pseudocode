/*
 * XREFs of CloseStateChangeNotification @ 0x180008B20
 * Callers:
 *     <none>
 * Callees:
 *     ??_GStateChangeNotification@@AEAAPEAXI@Z @ 0x180008BEC (--_GStateChangeNotification@@AEAAPEAXI@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005EFE0 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

__int64 __fastcall CloseStateChangeNotification(void *a1, unsigned int a2)
{
  unsigned int v2; // edi
  ULONG v3; // ebx

  v2 = 1;
  if ( a1 )
  {
    StateChangeNotification::`scalar deleting destructor'(a1, a2);
    v3 = 0;
  }
  else
  {
    v3 = 6;
    v2 = 0;
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"CloseStateChangeNotification", 6);
  }
  RtlSetLastWin32Error(v3);
  return v2;
}
