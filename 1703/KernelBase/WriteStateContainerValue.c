/*
 * XREFs of WriteStateContainerValue @ 0x18006B570
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180014E20 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z @ 0x1800182F0 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z.c)
 *     ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x180019710 (-ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005F814 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 */

__int64 __fastcall WriteStateContainerValue(
        HKEY *a1,
        const unsigned __int16 *a2,
        int a3,
        const void *a4,
        unsigned int a5,
        _QWORD *a6)
{
  unsigned int v10; // esi
  ULONG v11; // ebx
  int v12; // r11d
  size_t v14; // [rsp+20h] [rbp-28h]

  v10 = 1;
  Logging::LogEvent(&APPMODELSTATE_WRITE_SETTING_START);
  if ( !a1 )
  {
    v11 = 6;
    goto LABEL_11;
  }
  if ( (unsigned int)(a3 - 1) > 0x25 || !a4 && (a3 != 13 || a5) )
  {
    v11 = 87;
LABEL_11:
    v10 = 0;
    Logging::LogApiSetError(L"WriteStateContainerValue", v11);
    goto LABEL_6;
  }
  v11 = SettingsTypeSystem::ValidateType(a3, a5);
  if ( v11 )
    goto LABEL_11;
  LODWORD(v14) = v12;
  v11 = StateContainer::WriteSetting(a1, a2, a3, a4, v14, a6);
  if ( v11 )
    goto LABEL_11;
LABEL_6:
  RtlSetLastWin32Error(v11);
  Logging::LogEvent(&APPMODELSTATE_WRITE_SETTING_STOP);
  return v10;
}
