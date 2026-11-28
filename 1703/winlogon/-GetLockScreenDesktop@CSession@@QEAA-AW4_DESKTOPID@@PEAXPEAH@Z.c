/*
 * XREFs of ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAXPEAH@Z @ 0x140002398
 * Callers:
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001250 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001E30 (-WLGeneric_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140041250 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000B910 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140013EB0 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x14005267C (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 */

__int64 __fastcall CSession::GetLockScreenDesktop(CMachine *a1, struct _WLSM_GLOBAL_CONTEXT *a2, int *a3)
{
  unsigned int v3; // ebx
  int v4; // eax
  CSession *v5; // rcx
  __int64 v7; // rdx
  CreativeFramework::Policy *v8; // rcx
  CMachine *v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = a1;
  v3 = 0;
  if ( a3 )
    v4 = *a3;
  else
    v4 = IsSASRequired(a2);
  if ( v4 )
  {
    LODWORD(v9) = 0;
    CMachine::RegQueryDWORD(
      a1,
      L"Software\\Policies\\Microsoft\\Windows\\System",
      L"DisableLockScreenAppNotifications",
      0,
      (unsigned int *)&v9);
    if ( (_DWORD)v9 )
    {
      if ( CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(v8) )
      {
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          v7 = 75LL;
          goto LABEL_24;
        }
      }
      else
      {
        v3 = 2;
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          v7 = 74LL;
          goto LABEL_24;
        }
      }
    }
    else
    {
      v3 = 2;
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v7 = 73LL;
        goto LABEL_24;
      }
    }
  }
  else
  {
    v3 = 2;
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v7 = 72LL;
LABEL_24:
      WPP_SF_(*((_QWORD *)v5 + 2), v7, &WPP_fa46cb3625783173e6f873c54bbfd64a_Traceguids);
    }
  }
  return v3;
}
