/*
 * XREFs of ?_GetAndToggleSpecifiedField@CToggleShellSettingCommand@@AEAAXPEAUSHELLSTATEW@@@Z @ 0x180343A20
 * Callers:
 *     ?Invoke@CToggleShellSettingCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803436A0 (-Invoke@CToggleShellSettingCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     SHGetSetSettings @ 0x1800417C0 (SHGetSetSettings.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180051D98 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     ?_GetSpecifiedField@CToggleShellSettingCommand@@AEAAHAEBUSHELLSTATEW@@@Z @ 0x180343BA8 (-_GetSpecifiedField@CToggleShellSettingCommand@@AEAAHAEBUSHELLSTATEW@@@Z.c)
 */

void __fastcall CToggleShellSettingCommand::_GetAndToggleSpecifiedField(
        CToggleShellSettingCommand *this,
        struct SHELLSTATEW *a2)
{
  BOOL v4; // edi
  __int64 v5; // r8
  int v6; // eax

  SHGetSetSettings(a2, *((_DWORD *)this + 20), 0);
  v4 = CToggleShellSettingCommand::_GetSpecifiedField(this, a2) == 0;
  switch ( *((_DWORD *)this + 20) )
  {
    case 1:
      _Fire_CommandHandlerInvokeTelemetry(12514, 0, v5, v4, 0LL, *((IUnknown **)this + 1), 0);
      v6 = (v4 ^ (unsigned __int8)*(_DWORD *)a2) & 1;
      goto LABEL_7;
    case 2:
      _Fire_CommandHandlerInvokeTelemetry(12513, 0, v5, v4, 0LL, *((IUnknown **)this + 1), 0);
      v6 = (*(_DWORD *)a2 ^ (2 * v4)) & 2;
LABEL_7:
      *(_DWORD *)a2 ^= v6;
      return;
    case 0x800000:
      _Fire_CommandHandlerInvokeTelemetry(12516, 0, v5, v4, 0LL, *((IUnknown **)this + 1), 0);
      *((_DWORD *)a2 + 7) &= ~8u;
      *((_DWORD *)a2 + 7) |= 8 * v4;
      break;
  }
}
