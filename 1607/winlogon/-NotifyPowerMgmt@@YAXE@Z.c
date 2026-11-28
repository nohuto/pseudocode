/*
 * XREFs of ?NotifyPowerMgmt@@YAXE@Z @ 0x140001978
 * Callers:
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400014B0 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140003070 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140041440 (-WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall NotifyPowerMgmt(char a1)
{
  ULONG ActiveConsoleId; // eax
  ULONG InputBuffer; // [rsp+48h] [rbp+10h] BYREF
  int v4; // [rsp+4Ch] [rbp+14h]

  InputBuffer = 0;
  v4 = 0;
  InputBuffer = NtCurrentPeb()->SessionId;
  ActiveConsoleId = RtlGetActiveConsoleId();
  BYTE1(v4) = a1;
  LOBYTE(v4) = InputBuffer == ActiveConsoleId;
  NtPowerInformation(SessionLockState, &InputBuffer, 8u, 0LL, 0);
}
