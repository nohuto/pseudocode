/*
 * XREFs of ?IsHiberboot@@YAHK@Z @ 0x140010780
 * Callers:
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001B350 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140020350 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140020F10 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 * Callees:
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x140010800 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?LogoffFlagsToShutdownFlags@@YAKK@Z @ 0x140027B94 (-LogoffFlagsToShutdownFlags@@YAKK@Z.c)
 *     OverrideHybridShutdown @ 0x140027C08 (OverrideHybridShutdown.c)
 */

__int64 __fastcall IsHiberboot(unsigned int a1)
{
  unsigned int v2; // ebx
  int OutputBuffer; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  OutputBuffer = 0;
  if ( (unsigned int)CallCheckForHiberbootRpc(0, 0) )
    return 1LL;
  if ( (a1 & 0xB) != 0
    && (LogoffFlagsToShutdownFlags(a1) & 0x200) != 0
    && NtPowerInformation(SystemHiberbootState, 0LL, 0, &OutputBuffer, 4u) >= 0 )
  {
    if ( OutputBuffer )
      return (unsigned __int8)OverrideHybridShutdown() == 0;
  }
  return v2;
}
