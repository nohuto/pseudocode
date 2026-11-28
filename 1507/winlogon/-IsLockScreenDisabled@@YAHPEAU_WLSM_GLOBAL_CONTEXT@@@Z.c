/*
 * XREFs of ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140008850
 * Callers:
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400013B0 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001EE0 (-WLGeneric_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z @ 0x1400080EC (-GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140018600 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003BCB0 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x1400088C0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 */

_BOOL8 __fastcall IsLockScreenDisabled(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  __int64 v1; // rcx
  CMachine *v2; // rcx
  _BOOL8 result; // rax
  unsigned int v4; // [rsp+40h] [rbp+8h] BYREF

  v1 = *((_QWORD *)a1 + 2);
  v4 = 0;
  result = 1;
  if ( MEMORY[0x7FFE02D8] == *(_DWORD *)(v1 + 88) && !GetSystemMetrics(67) )
  {
    CMachine::RegQueryDWORD(v2, L"Software\\Policies\\Microsoft\\Windows\\Personalization", L"NoLockScreen", v4, &v4);
    if ( !v4 )
      return 0;
  }
  return result;
}
