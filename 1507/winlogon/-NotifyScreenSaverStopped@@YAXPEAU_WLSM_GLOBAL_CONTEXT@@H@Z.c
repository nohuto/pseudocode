/*
 * XREFs of ?NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140038E8C
 * Callers:
 *     ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140038FB0 (-WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140039450 (-WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140039C00 (-WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?ImpersonateUser@CUser@@QEAAKXZ @ 0x1400043EC (-ImpersonateUser@CUser@@QEAAKXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140004418 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x140034A14 (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     WPP_SF_dl @ 0x14003A95C (WPP_SF_dl.c)
 *     NotifyExecute @ 0x140051E20 (NotifyExecute.c)
 */

void __fastcall NotifyScreenSaverStopped(HANDLE **a1, unsigned int a2)
{
  unsigned int v4; // eax
  unsigned int v5; // edi
  void *NotifyConfig; // rax
  int v7; // eax
  CUser *v8; // rcx
  __int64 v9; // r8

  if ( a2 )
  {
    v4 = CUser::ImpersonateUser(a1[3]);
    if ( v4 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_f18a462eff1ae98e683b460a9fabb0b3_Traceguids, v4);
      }
      return;
    }
    v5 = 7;
  }
  else
  {
    v5 = 11;
  }
  NotifyConfig = CGlobalStore::GetNotifyConfig((CGlobalStore *)*a1, 0, 0LL);
  v7 = NotifyExecute(NotifyConfig, v5, 0LL, 0LL);
  if ( v7 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_dl(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, v9, a2, v7);
    }
  }
  if ( a2 )
    CUser::StopImpersonating(v8);
}
