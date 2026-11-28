/*
 * XREFs of DeleteStateContainerValue @ 0x180074880
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180014E20 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x180018478 (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005F814 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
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
    goto LABEL_4;
  }
  v5 = StateContainer::DeleteSetting(this, a2);
  if ( v5 )
  {
LABEL_4:
    v4 = 0;
    Logging::LogApiSetError(L"DeleteStateContainerValue", v5);
  }
  RtlSetLastWin32Error(v5);
  Logging::LogEvent(&APPMODELSTATE_DELETE_SETTING_STOP);
  return v4;
}
