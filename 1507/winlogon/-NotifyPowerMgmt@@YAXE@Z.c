/*
 * XREFs of ?NotifyPowerMgmt@@YAXE@Z @ 0x1400024EC
 * Callers:
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400013B0 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001790 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003C7A0 (-WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall NotifyPowerMgmt(char a1)
{
  ULONG InputBuffer; // [rsp+48h] [rbp+10h] BYREF
  int v2; // [rsp+4Ch] [rbp+14h]

  InputBuffer = 0;
  v2 = 0;
  InputBuffer = NtCurrentPeb()->SessionId;
  BYTE1(v2) = a1;
  LOBYTE(v2) = InputBuffer == MEMORY[0x7FFE02D8];
  NtPowerInformation(SessionLockState, &InputBuffer, 8u, 0LL, 0);
}
