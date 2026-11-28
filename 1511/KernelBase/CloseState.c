/*
 * XREFs of CloseState @ 0x18002D6A0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GStateSpace@@QEAAPEAXI@Z @ 0x18002DF7C (--_GStateSpace@@QEAAPEAXI@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180059F04 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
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
