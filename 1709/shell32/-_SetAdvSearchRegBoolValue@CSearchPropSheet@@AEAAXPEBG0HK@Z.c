/*
 * XREFs of ?_SetAdvSearchRegBoolValue@CSearchPropSheet@@AEAAXPEBG0HK@Z @ 0x180455B64
 * Callers:
 *     ?_RestoreDefaults@CSearchPropSheet@@AEAAXXZ @ 0x180455A98 (-_RestoreDefaults@CSearchPropSheet@@AEAAXXZ.c)
 *     ?_SaveAdvSearchDlg@CSearchPropSheet@@AEAAXXZ @ 0x180455AF8 (-_SaveAdvSearchDlg@CSearchPropSheet@@AEAAXXZ.c)
 * Callees:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180082E58 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?GetSearchOptionValue@@YAHK@Z @ 0x1801C2750 (-GetSearchOptionValue@@YAHK@Z.c)
 */

void __fastcall CSearchPropSheet::_SetAdvSearchRegBoolValue(
        CSearchPropSheet *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        unsigned int a5)
{
  int SearchOptionValue; // eax
  __int64 v9; // r8
  int v10; // ebx
  BOOL v11; // r9d
  int v12; // ecx
  int pvData; // [rsp+40h] [rbp-28h] BYREF

  SearchOptionValue = GetSearchOptionValue(a5);
  v10 = 0;
  v11 = a4 != 0;
  if ( v11 != (SearchOptionValue != 0) )
  {
    v12 = dword_1805939DC[2 * a5];
    if ( v12 == 40972 )
      v11 = a4 == 0;
    _Fire_CommandHandlerInvokeTelemetry(v12, 6, v9, v11, 0LL, 0LL, 0);
  }
  LOBYTE(v10) = a4 != 0;
  pvData = v10;
  SHRegSetValue(HKEY_CURRENT_USER, a2, a3, 0xFFFF, 4u, &pvData, 4u);
}
