/*
 * XREFs of ?StartDeferredPostAuthenticationWorkTimerCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x140019690
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateProfileFromLsaLogonSession@CUser@@QEAAXXZ @ 0x1400166D4 (-UpdateProfileFromLsaLogonSession@CUser@@QEAAXXZ.c)
 *     ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x14001675C (-NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 */

void __fastcall CUser::StartDeferredPostAuthenticationWorkTimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        PVOID a2,
        PTP_TIMER a3)
{
  CMachine *v4; // rcx
  CMachine *v5; // rcx
  _TP_WAIT *v6; // rcx
  void *v7; // rdx
  _TP_WAIT *v8; // rcx
  void *v9; // rdx

  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 109LL, &WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids);
      v4 = WPP_GLOBAL_Control;
    }
    if ( v4 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 0x20) != 0 && *((_BYTE *)v4 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v4 + 2), 110LL, &WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids);
  }
  CUser::UpdateProfileFromLsaLogonSession((_LUID *)a2);
  if ( WaitForSingleObject(*((HANDLE *)a2 + 37), 0) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 111LL, &WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids);
    }
    CUser::NotifyPasswordExpirationIfNecessary((CUser *)a2);
    goto LABEL_9;
  }
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control )
    goto LABEL_12;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 112LL, &WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids);
LABEL_9:
    v5 = WPP_GLOBAL_Control;
  }
  if ( v5 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x20) != 0 && *((_BYTE *)v5 + 25) >= 4u )
    WPP_SF_(*((_QWORD *)v5 + 2), 113LL, &WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids);
LABEL_12:
  v6 = (_TP_WAIT *)*((_QWORD *)a2 + 38);
  if ( v6 )
  {
    v7 = (void *)*((_QWORD *)a2 + 37);
    if ( v7 )
      TpSetWait(v6, v7, 0LL);
  }
  v8 = (_TP_WAIT *)*((_QWORD *)a2 + 40);
  if ( v8 )
  {
    v9 = (void *)*((_QWORD *)a2 + 39);
    if ( v9 )
      TpSetWait(v8, v9, 0LL);
  }
}
