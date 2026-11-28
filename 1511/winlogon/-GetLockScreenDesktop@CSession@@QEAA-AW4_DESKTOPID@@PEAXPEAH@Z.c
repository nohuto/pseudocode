/*
 * XREFs of ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAXPEAH@Z @ 0x140003710
 * Callers:
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140002270 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400031A0 (-WLGeneric_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003CE40 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000A930 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000D460 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 */

__int64 __fastcall CSession::GetLockScreenDesktop(CMachine *a1, struct _WLSM_GLOBAL_CONTEXT *a2, int *a3)
{
  unsigned int v3; // ebx
  int v4; // eax
  CMachine *v5; // rcx
  __int64 v7; // rdx
  CMachine *v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = a1;
  v3 = 0;
  if ( a3 )
    v4 = *a3;
  else
    v4 = IsSASRequired(a2);
  if ( v4 )
  {
    LODWORD(v8) = 0;
    CMachine::RegQueryDWORD(
      a1,
      L"Software\\Policies\\Microsoft\\Windows\\System",
      L"DisableLockScreenAppNotifications",
      0,
      (unsigned int *)&v8);
    if ( (_DWORD)v8 )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v7 = 74LL;
        goto LABEL_19;
      }
    }
    else
    {
      v3 = 2;
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v7 = 73LL;
        goto LABEL_19;
      }
    }
  }
  else
  {
    v3 = 2;
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v7 = 72LL;
LABEL_19:
      WPP_SF_(*((_QWORD *)v5 + 2), v7, &WPP_1a80759b43ba4e03cbcfdfba12e78319_Traceguids);
    }
  }
  return v3;
}
