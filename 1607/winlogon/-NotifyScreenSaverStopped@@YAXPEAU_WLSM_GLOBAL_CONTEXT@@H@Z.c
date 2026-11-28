/*
 * XREFs of ?NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14003D2B4
 * Callers:
 *     ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003D3E0 (-WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003D8B0 (-WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003DF50 (-WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?ImpersonateUser@CUser@@QEAAKXZ @ 0x140015F74 (-ImpersonateUser@CUser@@QEAAKXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140015FA0 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x1400385DC (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     WPP_SF_dl @ 0x14003F588 (WPP_SF_dl.c)
 *     NotifyExecute @ 0x140065400 (NotifyExecute.c)
 */

void __fastcall NotifyScreenSaverStopped(HANDLE **a1, unsigned int a2)
{
  int v4; // eax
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
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xAu,
          (__int64)&WPP_83a47ca5ede43f6b79730bb9328b1bb7_Traceguids,
          v4);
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
