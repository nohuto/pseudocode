/*
 * XREFs of DeleteStateAtomValue @ 0x1800711B0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180014E20 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?DeleteSetting@StateAtom@@QEAAJPEBG@Z @ 0x180018FD8 (-DeleteSetting@StateAtom@@QEAAJPEBG@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005F814 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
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
    Logging::LogApiSetError(L"DeleteStateAtomValue", v5);
  }
  RtlSetLastWin32Error(v5);
  Logging::LogEvent(&APPMODELSTATE_DELETE_SETTING_IN_ATOM_STOP);
  return v4;
}
