/*
 * XREFs of ?WluiAbortUIThread@@YAKPEAX@Z @ 0x1400028DC
 * Callers:
 *     ?WLGeneric_Locked_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140002880 (-WLGeneric_Locked_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ChangeLogon_ReportResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14003CFA0 (-WLGeneric_ChangeLogon_ReportResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ChangeUnlock_ReportResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14003D040 (-WLGeneric_ChangeUnlock_ReportResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Change_ReportResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14003D0F0 (-WLGeneric_Change_ReportResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Change_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14003D320 (-WLGeneric_Request_Change_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_LogonChange_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14003D3C0 (-WLGeneric_Request_LogonChange_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_UnlockChange_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14003D460 (-WLGeneric_Request_UnlockChange_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayLock_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400419F0 (-WLGeneric_DelayLock_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Unlock_ReportFailedResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140042B60 (-WLGeneric_Unlock_ReportFailedResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Unlock_ReportSuccessResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140042EB0 (-WLGeneric_Unlock_ReportSuccessResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_CAD_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140049D90 (-WLGeneric_CAD_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     IsWinLogonExtPresent @ 0x14002C154 (IsWinLogonExtPresent.c)
 */

unsigned int __fastcall WluiAbortUIThread(HANDLE hHandle)
{
  if ( (unsigned __int8)IsWinLogonExtPresent() )
    return AbortBlockedThread(0LL, hHandle);
  else
    return 0;
}
