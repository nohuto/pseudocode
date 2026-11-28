/*
 * XREFs of CloseStateAtom @ 0x180033360
 * Callers:
 *     <none>
 * Callees:
 *     ??_GStateAtom@@QEAAPEAXI@Z @ 0x18002FF88 (--_GStateAtom@@QEAAPEAXI@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180059F04 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

__int64 __fastcall CloseStateAtom(PVOID *a1)
{
  ULONG v1; // ebx
  unsigned int v2; // edi

  v1 = 0;
  v2 = 1;
  if ( a1 )
  {
    StateAtom::`scalar deleting destructor'(a1);
  }
  else
  {
    v1 = 6;
    v2 = 0;
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"CloseStateAtom", 6);
  }
  RtlSetLastWin32Error(v1);
  return v2;
}
