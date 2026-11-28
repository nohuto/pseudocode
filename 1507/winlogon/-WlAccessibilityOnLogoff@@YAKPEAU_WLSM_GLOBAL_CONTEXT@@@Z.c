/*
 * XREFs of ?WlAccessibilityOnLogoff@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000EB28
 * Callers:
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000C8E0 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?TerminateAtJob@CSession@@QEAAKXZ @ 0x14001A560 (-TerminateAtJob@CSession@@QEAAKXZ.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 */

__int64 __fastcall WlAccessibilityOnLogoff(CSession **a1)
{
  unsigned int v1; // eax
  unsigned int v2; // ebx
  CMachine *v3; // rcx

  v1 = CSession::TerminateAtJob(a1[2]);
  v2 = v1;
  if ( !v1 )
    goto LABEL_2;
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 60LL, &WPP_e83fed0b39c0ffb5a75383f3990372c5_Traceguids, v1);
LABEL_2:
    v3 = WPP_GLOBAL_Control;
  }
  if ( v3 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v3 + 7) & 0x40000) != 0 && *((_BYTE *)v3 + 25) >= 4u )
    WPP_SF_D(*((_QWORD *)v3 + 2), 61LL, &WPP_e83fed0b39c0ffb5a75383f3990372c5_Traceguids, v2);
  return v2;
}
