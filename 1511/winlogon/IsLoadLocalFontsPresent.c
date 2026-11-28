/*
 * XREFs of IsLoadLocalFontsPresent @ 0x14002B084
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140018C70 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WinMain @ 0x14001BB00 (WinMain.c)
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14001DC50 (-WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x14002C150 (ApiSetQueryApiSetPresence_0.c)
 */

char IsLoadLocalFontsPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400793C8 == 1 )
    return 1;
  if ( dword_1400793C8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"@B", &v1) < 0 )
    return 0;
  result = v1;
  dword_1400793C8 = 2 - (v1 != 0);
  return result;
}
