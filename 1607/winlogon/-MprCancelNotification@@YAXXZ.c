/*
 * XREFs of ?MprCancelNotification@@YAXXZ @ 0x14002877C
 * Callers:
 *     ?WLGeneric_MPRLogonNotify_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140028730 (-WLGeneric_MPRLogonNotify_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRChangeLogonNotify_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140046BB0 (-WLGeneric_MPRChangeLogonNotify_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRChangeNotify_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140046C70 (-WLGeneric_MPRChangeNotify_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRChangeUnlockNotify_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140046D30 (-WLGeneric_MPRChangeUnlockNotify_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRLogonNotify_Unlock_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140046DF0 (-WLGeneric_MPRLogonNotify_Unlock_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x14003F614 (-DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z.c)
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x14003FEE8 (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 */

void MprCancelNotification(void)
{
  struct _WINLOGON_JOB *v0; // rcx
  struct _WINLOGON_JOB *v1; // [rsp+30h] [rbp+8h] BYREF

  v0 = g_pJob;
  if ( g_pJob )
  {
    g_pJob = 0LL;
    v1 = v0;
    TerminateJob(v0, 0x42Bu);
    DeletepJob(&v1, 0);
  }
}
