/*
 * XREFs of ReadStateContainerValue @ 0x180017B50
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180014E20 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x1800180B4 (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005F814 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 */

__int64 __fastcall ReadStateContainerValue(
        StateContainer *this,
        unsigned __int16 *a2,
        enum tag_STATE_VALUE_TYPE *a3,
        unsigned __int8 *a4,
        unsigned int *a5)
{
  unsigned int v9; // edi
  int Setting; // eax
  ULONG v11; // ebx

  v9 = 1;
  Logging::LogEvent(&APPMODELSTATE_READ_SETTING_START);
  if ( !this )
  {
    v11 = 6;
LABEL_16:
    v9 = 0;
LABEL_11:
    Logging::LogApiSetError(L"ReadStateContainerValue", v11);
    goto LABEL_8;
  }
  if ( !a3 || !a5 )
    goto LABEL_15;
  if ( *a5 )
  {
    if ( a4 )
      goto LABEL_6;
LABEL_15:
    v11 = 87;
    goto LABEL_16;
  }
  if ( !a4 )
    goto LABEL_7;
LABEL_6:
  if ( !*a5 )
    goto LABEL_15;
LABEL_7:
  Setting = StateContainer::ReadSetting(this, a2, a3, a4, a5);
  v11 = Setting;
  if ( Setting )
  {
    v9 = 0;
    if ( Setting != 122 || a4 )
      goto LABEL_11;
  }
LABEL_8:
  RtlSetLastWin32Error(v11);
  Logging::LogEvent(&APPMODELSTATE_READ_SETTING_STOP);
  return v9;
}
