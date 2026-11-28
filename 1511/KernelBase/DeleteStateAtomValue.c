/*
 * XREFs of DeleteStateAtomValue @ 0x1800B6F60
 * Callers:
 *     <none>
 * Callees:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180059F04 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005A018 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?DeleteSetting@StateAtom@@QEAAJPEBG@Z @ 0x1800B8510 (-DeleteSetting@StateAtom@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall DeleteStateAtomValue(StateAtom *this, unsigned __int16 *a2)
{
  unsigned int v4; // edi
  ULONG v5; // ebx

  v4 = 1;
  Logging::LogEvent(&APPMODELSTATE_DELETE_SETTING_IN_ATOM_START);
  if ( !this )
  {
    v5 = 6;
LABEL_4:
    v4 = 0;
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"DeleteStateAtomValue", v5);
    goto LABEL_5;
  }
  v5 = StateAtom::DeleteSetting(this, a2);
  if ( v5 )
    goto LABEL_4;
LABEL_5:
  RtlSetLastWin32Error(v5);
  Logging::LogEvent(&APPMODELSTATE_DELETE_SETTING_IN_ATOM_STOP);
  return v4;
}
