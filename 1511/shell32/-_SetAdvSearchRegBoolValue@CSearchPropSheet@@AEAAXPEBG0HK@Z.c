/*
 * XREFs of ?_SetAdvSearchRegBoolValue@CSearchPropSheet@@AEAAXPEBG0HK@Z @ 0x1804CB158
 * Callers:
 *     ?_RestoreDefaults@CSearchPropSheet@@AEAAXXZ @ 0x1804CB080 (-_RestoreDefaults@CSearchPropSheet@@AEAAXXZ.c)
 *     ?_SaveAdvSearchDlg@CSearchPropSheet@@AEAAXXZ @ 0x1804CB0E4 (-_SaveAdvSearchDlg@CSearchPropSheet@@AEAAXXZ.c)
 * Callees:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x18006E22C (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetSearchOptionValue@@YAHK@Z @ 0x180560B2C (-GetSearchOptionValue@@YAHK@Z.c)
 */

void __fastcall CSearchPropSheet::_SetAdvSearchRegBoolValue(
        CSearchPropSheet *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        unsigned int a5)
{
  int v5; // edi
  bool v9; // bl
  int SearchOptionValue; // eax
  __int64 v11; // r8
  int v12; // r9d
  int v13; // ecx
  int pvData; // [rsp+40h] [rbp-28h] BYREF

  v5 = 0;
  v9 = a4 != 0;
  SearchOptionValue = GetSearchOptionValue(a5);
  v12 = v9;
  if ( v9 != (SearchOptionValue != 0) )
  {
    v13 = dword_1806A27F4[2 * a5];
    if ( v13 == 40972 )
      v12 = !v9;
    _Fire_CommandHandlerInvokeTelemetry(v13, 6, v11, v12, 0LL, 0LL, 0);
  }
  LOBYTE(v5) = a4 != 0;
  pvData = v5;
  SHRegSetValue(HKEY_CURRENT_USER, a2, a3, 0xFFFF, 4u, &pvData, 4u);
}
