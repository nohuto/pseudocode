/*
 * XREFs of ?SetDisplayHomeHub@CSession@@QEAAXH@Z @ 0x140038BB8
 * Callers:
 *     ?Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14000DBE0 (-Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000E4E0 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400425A0 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Unlock_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140042C60 (-WLGeneric_Unlock_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004A080 (-WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_s @ 0x140044328 (WPP_SF_s_ea_140044328.c)
 */

void __fastcall CSession::SetDisplayHomeHub(CSession *this, int a2)
{
  const char *v4; // r9

  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  *((_DWORD *)this + 70) = a2;
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    v4 = "Set";
    if ( !a2 )
      v4 = "Reset";
    WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 82LL, &WPP_fa46cb3625783173e6f873c54bbfd64a_Traceguids, v4);
  }
}
