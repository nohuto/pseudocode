/*
 * XREFs of WriteStateAtomValue @ 0x18006AF90
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180014E20 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x180018E8C (-WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 *     ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x180019710 (-ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005F814 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x1800C7EDC (-LogWriteSettingError@Logging@@SAJJ@Z.c)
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
      Logging::LogApiSetError(L"WriteStateAtomValue", v10);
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
