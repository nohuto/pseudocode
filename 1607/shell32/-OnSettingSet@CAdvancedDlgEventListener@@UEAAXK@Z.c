/*
 * XREFs of ?OnSettingSet@CAdvancedDlgEventListener@@UEAAXK@Z @ 0x1804D0BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180051D98 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 */

void __fastcall CAdvancedDlgEventListener::OnSettingSet(CAdvancedDlgEventListener *this, int a2, __int64 a3)
{
  const char *v4; // rax
  _DWORD *v5; // rax
  int v6; // [rsp+30h] [rbp-18h]

  v4 = (const char *)&unk_180654FA0;
  while ( *(_DWORD *)v4 != a2 )
  {
    v4 += 8;
    if ( v4 == "Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced" )
      goto LABEL_6;
  }
  v6 = 0;
  _Fire_CommandHandlerInvokeTelemetry(*((_DWORD *)v4 + 1), 6, a3, 2, 0LL, 0LL, v6);
LABEL_6:
  v5 = &unk_180654F88;
  while ( *v5 != a2 )
  {
    v5 += 2;
    if ( v5 == (_DWORD *)&unk_180654FA0 )
      return;
  }
  BroadcastNavPaneSettingChangeAsync((unsigned int)v5[1]);
}
