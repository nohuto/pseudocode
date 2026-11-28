/*
 * XREFs of WriteStateContainerValue @ 0x18006AEC0
 * Callers:
 *     <none>
 * Callees:
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z @ 0x180011C04 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z.c)
 *     ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x1800130C0 (-ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005EFE0 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005F0F4 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 */

__int64 __fastcall WriteStateContainerValue(
        __int64 a1,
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
LABEL_8:
    v10 = 0;
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"WriteStateContainerValue", v11);
    goto LABEL_6;
  }
  if ( (unsigned int)(a3 - 1) > 0x25 || !a4 && (a3 != 13 || a5) )
  {
    v11 = 87;
    goto LABEL_8;
  }
  v11 = SettingsTypeSystem::ValidateType(a3, a5);
  if ( v11 )
    goto LABEL_8;
  LODWORD(v14) = v12;
  v11 = StateContainer::WriteSetting(a1, a2, a3, a4, v14, a6);
  if ( v11 )
    goto LABEL_8;
LABEL_6:
  RtlSetLastWin32Error(v11);
  Logging::LogEvent(&APPMODELSTATE_WRITE_SETTING_STOP);
  return v10;
}
