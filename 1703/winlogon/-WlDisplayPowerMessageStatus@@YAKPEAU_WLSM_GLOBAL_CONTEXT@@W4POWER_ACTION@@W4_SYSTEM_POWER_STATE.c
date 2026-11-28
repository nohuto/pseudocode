/*
 * XREFs of ?WlDisplayPowerMessageStatus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4POWER_ACTION@@W4_SYSTEM_POWER_STATE@@H@Z @ 0x14004CDE0
 * Callers:
 *     ?WLGeneric_PowerTransition_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004CAF0 (-WLGeneric_PowerTransition_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_PowerTransition_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004CB80 (-WLGeneric_PowerTransition_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_PowerTransition_ShowResumeMsg_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14004CC30 (-WLGeneric_PowerTransition_ShowResumeMsg_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_PowerTransition_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004CCB0 (-WLGeneric_PowerTransition_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WlDisplayPowerMessageStatus(
        struct _WLSM_GLOBAL_CONTEXT *a1,
        enum POWER_ACTION a2,
        enum _SYSTEM_POWER_STATE a3,
        int a4)
{
  __int64 v5; // r9
  __int64 v6; // rcx

  if ( (unsigned int)(a2 - 4) <= 2 )
  {
    v5 = *((_QWORD *)a1 + 3);
    v6 = 1100LL;
  }
  else if ( a2 == PowerActionWarmEject )
  {
    v5 = *((_QWORD *)a1 + 3);
    v6 = 1103LL;
  }
  else
  {
    v5 = *((_QWORD *)a1 + 3);
    if ( a3 == PowerSystemHibernate )
      v6 = a4 != 0 ? 3000 : 1102;
    else
      v6 = a4 != 0 ? 3001 : 1101;
  }
  return WlDisplayStatusByResourceId(v6, 6LL, 16LL, v5);
}
