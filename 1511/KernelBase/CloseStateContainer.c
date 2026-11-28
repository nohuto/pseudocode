/*
 * XREFs of CloseStateContainer @ 0x18002ED70
 * Callers:
 *     ?AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z @ 0x1800B79A4 (-AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z.c)
 *     ?FixStructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEBU_FILETIME@@11@Z @ 0x1800B7C20 (-FixStructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEBU_FILETIME@@11@Z.c)
 *     ?GetNext@Containers@WalkStructuredState@@QEAAJPEAPEAX@Z @ 0x1800B7D98 (-GetNext@Containers@WalkStructuredState@@QEAAJPEAPEAX@Z.c)
 *     ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800B7F58 (-Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     ??_GStateContainer@@QEAAPEAXI@Z @ 0x18002F718 (--_GStateContainer@@QEAAPEAXI@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180059F04 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

__int64 __fastcall CloseStateContainer(void *a1, unsigned int a2)
{
  ULONG v2; // ebx
  unsigned int v3; // edi

  v2 = 0;
  v3 = 1;
  if ( a1 )
  {
    StateContainer::`scalar deleting destructor'(a1, a2);
  }
  else
  {
    v2 = 6;
    v3 = 0;
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"CloseStateContainer", 6);
  }
  RtlSetLastWin32Error(v2);
  return v3;
}
