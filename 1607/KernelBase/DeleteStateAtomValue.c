/*
 * XREFs of DeleteStateAtomValue @ 0x180070470
 * Callers:
 *     <none>
 * Callees:
 *     ?DeleteSetting@StateAtom@@QEAAJPEBG@Z @ 0x1800128F4 (-DeleteSetting@StateAtom@@QEAAJPEBG@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005EFE0 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005F0F4 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 */

__int64 __fastcall DeleteStateAtomValue(_RTL_SRWLOCK *this, unsigned __int16 *a2)
{
  unsigned int v4; // edi
  ULONG v5; // ebx

  v4 = 1;
  Logging::LogEvent(&APPMODELSTATE_DELETE_SETTING_IN_ATOM_START);
  if ( !this )
  {
    v5 = 6;
    goto LABEL_5;
  }
  v5 = StateAtom::DeleteSetting(this, a2);
  if ( v5 )
  {
LABEL_5:
    v4 = 0;
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"DeleteStateAtomValue", v5);
  }
  RtlSetLastWin32Error(v5);
  Logging::LogEvent(&APPMODELSTATE_DELETE_SETTING_IN_ATOM_STOP);
  return v4;
}
