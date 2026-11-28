/*
 * XREFs of ?WlDisplayPowerMessageStatus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4POWER_ACTION@@W4_SYSTEM_POWER_STATE@@H@Z @ 0x140042718
 * Callers:
 *     ?WLGeneric_PowerTransition_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140042410 (-WLGeneric_PowerTransition_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_PowerTransition_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400424B0 (-WLGeneric_PowerTransition_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_PowerTransition_ShowResumeMsg_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140042560 (-WLGeneric_PowerTransition_ShowResumeMsg_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_PowerTransition_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400425E0 (-WLGeneric_PowerTransition_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WlDisplayPowerMessageStatus(
        struct _WLSM_GLOBAL_CONTEXT *a1,
        enum POWER_ACTION a2,
        enum _SYSTEM_POWER_STATE a3,
        int a4)
{
  struct CUser *v5; // r9
  unsigned int v6; // ecx

  if ( (unsigned int)(a2 - 4) <= 2 )
  {
    v5 = (struct CUser *)*((_QWORD *)a1 + 3);
    v6 = 1100;
  }
  else if ( a2 == PowerActionWarmEject )
  {
    v5 = (struct CUser *)*((_QWORD *)a1 + 3);
    v6 = 1103;
  }
  else
  {
    v5 = (struct CUser *)*((_QWORD *)a1 + 3);
    if ( a3 == PowerSystemHibernate )
      v6 = a4 != 0 ? 3000 : 1102;
    else
      v6 = a4 != 0 ? 3001 : 1101;
  }
  return WlDisplayStatusByResourceId(v6, 6u, 0x10u, v5);
}
