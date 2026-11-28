/*
 * XREFs of ?StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x1400136CC
 * Callers:
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140005250 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?CleanUp@CUser@@AEAAXXZ @ 0x1400176D0 (-CleanUp@CUser@@AEAAXXZ.c)
 * Callees:
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 */

void __fastcall CUser::StopDeferredPostAuthenticationWork(PTP_TIMER *this)
{
  PTP_TIMER v2; // rcx
  PTP_TIMER v3; // rcx
  PTP_TIMER v4; // rcx

  if ( this[50] )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 126LL, &WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids);
    }
    TpSetTimer(this[50], 0LL, 0, 0);
    TpWaitForTimer(this[50], 1u);
    TpReleaseTimer(this[50]);
    this[50] = 0LL;
  }
  if ( this[38] )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 127LL, &WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids);
    }
    TpSetWait(this[38], 0LL, 0LL);
    TpWaitForWait(this[38], 1u);
    TpReleaseWait(this[38]);
    this[38] = 0LL;
  }
  v2 = this[37];
  if ( v2 )
  {
    CloseHandle(v2);
    this[37] = 0LL;
  }
  if ( this[42] )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 128LL, &WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids);
    }
    TpSetWait(this[42], 0LL, 0LL);
    TpWaitForWait(this[42], 1u);
    TpReleaseWait(this[42]);
    this[42] = 0LL;
  }
  if ( this[44] )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 129LL, &WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids);
    }
    TpSetWait(this[44], 0LL, 0LL);
    TpWaitForWait(this[44], 1u);
    TpReleaseWait(this[44]);
    this[44] = 0LL;
  }
  v3 = this[41];
  if ( v3 )
  {
    CloseHandle(v3);
    this[41] = 0LL;
  }
  v4 = this[43];
  if ( v4 )
  {
    CloseHandle(v4);
    this[43] = 0LL;
  }
}
