/*
 * XREFs of CloseState @ 0x18000F7F0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GStateSpace@@QEAAPEAXI@Z @ 0x180010788 (--_GStateSpace@@QEAAPEAXI@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005EFE0 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

__int64 __fastcall CloseState(void *a1, unsigned int a2)
{
  ULONG v2; // ebx
  unsigned int v3; // edi

  v2 = 0;
  v3 = 1;
  if ( a1 )
  {
    StateSpace::`scalar deleting destructor'(a1, a2);
  }
  else
  {
    v2 = 6;
    v3 = 0;
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"CloseState", 6);
  }
  RtlSetLastWin32Error(v2);
  return v3;
}
