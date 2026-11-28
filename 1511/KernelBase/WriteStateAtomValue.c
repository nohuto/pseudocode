/*
 * XREFs of WriteStateAtomValue @ 0x180068470
 * Callers:
 *     <none>
 * Callees:
 *     ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x18003009C (-WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 *     ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x180030868 (-ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180059F04 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005A018 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x1800B73E8 (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall WriteStateAtomValue(
        __int64 a1,
        const unsigned __int16 *a2,
        unsigned int a3,
        void *a4,
        unsigned int a5)
{
  unsigned int v9; // edi
  ULONG v10; // ebx

  v9 = 1;
  Logging::LogEvent(&APPMODELSTATE_WRITE_SETTING_IN_ATOM_START);
  if ( !a1 )
  {
    v10 = 6;
    goto LABEL_8;
  }
  if ( a3 - 1 > 0x25 || !a4 )
  {
    v10 = 87;
LABEL_8:
    v9 = 0;
    goto LABEL_11;
  }
  v10 = SettingsTypeSystem::ValidateType(a3, a5);
  if ( v10 || (v10 = StateAtom::WriteSetting(a1, a2, a3, a5, a4)) != 0 )
  {
    v9 = 0;
    if ( v10 == 161 )
    {
LABEL_12:
      Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"WriteStateAtomValue", v10);
      goto LABEL_6;
    }
LABEL_11:
    Logging::LogWriteSettingError(v10);
    goto LABEL_12;
  }
LABEL_6:
  RtlSetLastWin32Error(v10);
  Logging::LogEvent(&APPMODELSTATE_WRITE_SETTING_IN_ATOM_STOP);
  return v9;
}
