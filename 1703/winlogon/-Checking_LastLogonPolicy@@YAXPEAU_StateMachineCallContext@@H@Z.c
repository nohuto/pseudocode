/*
 * XREFs of ?Checking_LastLogonPolicy@@YAXPEAU_StateMachineCallContext@@H@Z @ 0x140045920
 * Callers:
 *     ?WLGeneric_Unlock_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400427E0 (-WLGeneric_Unlock_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_Checking_LastLogonPolicy_Unlock_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14004AC90 (-WLGeneric_Logon_Checking_LastLogonPolicy_Unlock_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?GetLastLogonInfoPolicy@CMachine@@QEAAKH@Z @ 0x140039178 (-GetLastLogonInfoPolicy@CMachine@@QEAAKH@Z.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     ?IsCachedLogon@CUser@@QEAAHXZ @ 0x1400624EC (-IsCachedLogon@CUser@@QEAAHXZ.c)
 */

void __fastcall Checking_LastLogonPolicy(struct _StateMachineCallContext *a1, int a2)
{
  __int64 v2; // rcx
  CUser *v3; // rbx
  __int64 v4; // rcx

  v2 = *((_QWORD *)a1 + 1);
  if ( a2 )
    v3 = *(CUser **)(v2 + 32);
  else
    v3 = *(CUser **)(v2 + 24);
  if ( (unsigned int)CMachine::GetLastLogonInfoPolicy(*(BYTE **)(v2 + 8), 1) == 1 )
  {
    if ( !(unsigned int)CUser::IsCachedLogon(v3) )
    {
      v4 = 0LL;
      goto LABEL_11;
    }
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x52u, (__int64)&WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
    }
  }
  v4 = 1LL;
LABEL_11:
  WlStateMachineSetSignal(v4, 0LL);
}
