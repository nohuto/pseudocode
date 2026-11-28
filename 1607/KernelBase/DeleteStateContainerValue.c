/*
 * XREFs of DeleteStateContainerValue @ 0x180072050
 * Callers:
 *     <none>
 * Callees:
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x180011D94 (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005EFE0 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005F0F4 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 */

__int64 __fastcall DeleteStateContainerValue(StateContainer *this, unsigned __int16 *a2)
{
  unsigned int v4; // edi
  ULONG v5; // ebx

  v4 = 1;
  Logging::LogEvent(&APPMODELSTATE_DELETE_SETTING_START);
  if ( !this )
  {
    v5 = 6;
    goto LABEL_3;
  }
  v5 = StateContainer::DeleteSetting(this, a2);
  if ( v5 )
  {
LABEL_3:
    v4 = 0;
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"DeleteStateContainerValue", v5);
  }
  RtlSetLastWin32Error(v5);
  Logging::LogEvent(&APPMODELSTATE_DELETE_SETTING_STOP);
  return v4;
}
