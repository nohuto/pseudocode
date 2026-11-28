/*
 * XREFs of ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000D0D8
 * Callers:
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140002270 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400031A0 (-WLGeneric_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z @ 0x14000A220 (-GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140010320 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003CE40 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000D460 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 */

__int64 __fastcall IsLockScreenDisabled(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx
  CMachine *v3; // rcx
  unsigned int v5; // [rsp+40h] [rbp+8h] BYREF

  v1 = *((_QWORD *)a1 + 2);
  v2 = 0;
  v5 = 0;
  if ( MEMORY[0x7FFE02D8] != *(_DWORD *)(v1 + 88) || GetSystemMetrics(67) )
  {
    return 1;
  }
  else
  {
    CMachine::RegQueryDWORD(v3, L"Software\\Policies\\Microsoft\\Windows\\Personalization", L"NoLockScreen", v5, &v5);
    LOBYTE(v2) = v5 != 0;
  }
  return v2;
}
