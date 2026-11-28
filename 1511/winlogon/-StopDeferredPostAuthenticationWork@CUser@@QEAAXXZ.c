/*
 * XREFs of ?StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x140013910
 * Callers:
 *     ?CleanUp@CUser@@AEAAXXZ @ 0x140017700 (-CleanUp@CUser@@AEAAXXZ.c)
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140020350 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WaitForAndDeleteTimer @ 0x140003ED8 (WaitForAndDeleteTimer.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 */

void __fastcall CUser::StopDeferredPostAuthenticationWork(CUser *this)
{
  PTP_TIMER *v1; // rdi
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  v1 = (PTP_TIMER *)((char *)this + 400);
  if ( *((_QWORD *)this + 50) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 124LL, &WPP_5ff9caccf6181c8a61fa2e8597b5cefe_Traceguids);
    }
    WaitForAndDeleteTimer(v1);
  }
  if ( *((_QWORD *)this + 38) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 125LL, &WPP_5ff9caccf6181c8a61fa2e8597b5cefe_Traceguids);
    }
    TpSetWait(*((PTP_WAIT *)this + 38), 0LL, 0LL);
    TpWaitForWait(*((PTP_WAIT *)this + 38), 1u);
    TpReleaseWait(*((PTP_WAIT *)this + 38));
    *((_QWORD *)this + 38) = 0LL;
  }
  v3 = (void *)*((_QWORD *)this + 37);
  if ( v3 )
  {
    CloseHandle(v3);
    *((_QWORD *)this + 37) = 0LL;
  }
  if ( *((_QWORD *)this + 42) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 126LL, &WPP_5ff9caccf6181c8a61fa2e8597b5cefe_Traceguids);
    }
    TpSetWait(*((PTP_WAIT *)this + 42), 0LL, 0LL);
    TpWaitForWait(*((PTP_WAIT *)this + 42), 1u);
    TpReleaseWait(*((PTP_WAIT *)this + 42));
    *((_QWORD *)this + 42) = 0LL;
  }
  if ( *((_QWORD *)this + 44) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 127LL, &WPP_5ff9caccf6181c8a61fa2e8597b5cefe_Traceguids);
    }
    TpSetWait(*((PTP_WAIT *)this + 44), 0LL, 0LL);
    TpWaitForWait(*((PTP_WAIT *)this + 44), 1u);
    TpReleaseWait(*((PTP_WAIT *)this + 44));
    *((_QWORD *)this + 44) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 41);
  if ( v4 )
  {
    CloseHandle(v4);
    *((_QWORD *)this + 41) = 0LL;
  }
  v5 = (void *)*((_QWORD *)this + 43);
  if ( v5 )
  {
    CloseHandle(v5);
    *((_QWORD *)this + 43) = 0LL;
  }
}
