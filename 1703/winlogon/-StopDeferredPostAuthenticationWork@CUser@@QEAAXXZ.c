/*
 * XREFs of ?StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x14001B254
 * Callers:
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140004450 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?CleanUp@CUser@@AEAAXXZ @ 0x1400201F0 (-CleanUp@CUser@@AEAAXXZ.c)
 * Callees:
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 */

void __fastcall CUser::StopDeferredPostAuthenticationWork(PTP_TIMER *this)
{
  PTP_TIMER v2; // rcx
  PTP_TIMER v3; // rcx
  PTP_TIMER v4; // rcx

  if ( this[51] )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 129LL, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids);
    }
    TpSetTimer(this[51], 0LL, 0, 0);
    TpWaitForTimer(this[51], 1u);
    TpReleaseTimer(this[51]);
    this[51] = 0LL;
  }
  if ( this[39] )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 130LL, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids);
    }
    TpSetWait(this[39], 0LL, 0LL);
    TpWaitForWait(this[39], 1u);
    TpReleaseWait(this[39]);
    this[39] = 0LL;
  }
  v2 = this[38];
  if ( v2 )
  {
    CloseHandle(v2);
    this[38] = 0LL;
  }
  if ( this[43] )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 131LL, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids);
    }
    TpSetWait(this[43], 0LL, 0LL);
    TpWaitForWait(this[43], 1u);
    TpReleaseWait(this[43]);
    this[43] = 0LL;
  }
  if ( this[45] )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 132LL, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids);
    }
    TpSetWait(this[45], 0LL, 0LL);
    TpWaitForWait(this[45], 1u);
    TpReleaseWait(this[45]);
    this[45] = 0LL;
  }
  v3 = this[42];
  if ( v3 )
  {
    CloseHandle(v3);
    this[42] = 0LL;
  }
  v4 = this[44];
  if ( v4 )
  {
    CloseHandle(v4);
    this[44] = 0LL;
  }
}
