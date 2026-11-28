/*
 * XREFs of ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14001E004
 * Callers:
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140003070 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140003E30 (-WLGeneric_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000B7E0 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z @ 0x14001CC2C (-GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z.c)
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140040890 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14001E3A0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x14004D94C (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 */

__int64 __fastcall IsLockScreenDisabled(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  __int64 v1; // rbx
  unsigned int v2; // edi
  CMachine *v3; // rcx
  CreativeFramework::Policy *v4; // rcx
  unsigned int v6; // [rsp+40h] [rbp+8h] BYREF

  v1 = *((_QWORD *)a1 + 2);
  v2 = 0;
  v6 = 0;
  if ( RtlGetActiveConsoleId() != *(_DWORD *)(v1 + 88) || GetSystemMetrics(67) )
  {
    return 1;
  }
  else
  {
    CMachine::RegQueryDWORD(v3, L"Software\\Policies\\Microsoft\\Windows\\Personalization", L"NoLockScreen", v6, &v6);
    if ( v6 )
      return CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(v4);
  }
  return v2;
}
