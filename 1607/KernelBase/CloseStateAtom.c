/*
 * XREFs of CloseStateAtom @ 0x18000F300
 * Callers:
 *     <none>
 * Callees:
 *     ??_GStateAtom@@QEAAPEAXI@Z @ 0x180012294 (--_GStateAtom@@QEAAPEAXI@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005EFE0 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

__int64 __fastcall CloseStateAtom(void *a1, unsigned int a2)
{
  ULONG v2; // ebx
  unsigned int v3; // edi

  v2 = 0;
  v3 = 1;
  if ( a1 )
  {
    StateAtom::`scalar deleting destructor'(a1, a2);
  }
  else
  {
    v2 = 6;
    v3 = 0;
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"CloseStateAtom", 6);
  }
  RtlSetLastWin32Error(v2);
  return v3;
}
