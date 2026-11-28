/*
 * XREFs of ?StartDeferredPostAuthenticationWorkTimerCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x140028310
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateProfileFromLsaLogonSession@CUser@@QEAAXXZ @ 0x14001EEF4 (-UpdateProfileFromLsaLogonSession@CUser@@QEAAXXZ.c)
 *     ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x14001EF78 (-NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 */

void __fastcall CUser::StartDeferredPostAuthenticationWorkTimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        PVOID a2,
        PTP_TIMER a3)
{
  CSession *v4; // rcx
  CSession *v5; // rcx
  _TP_WAIT *v6; // rcx
  void *v7; // rdx
  _TP_WAIT *v8; // rcx
  void *v9; // rdx

  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 112LL, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids);
      v4 = WPP_GLOBAL_Control;
    }
    if ( v4 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 0x20) != 0 && *((_BYTE *)v4 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v4 + 2), 113LL, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids);
  }
  CUser::UpdateProfileFromLsaLogonSession((_LUID *)a2);
  if ( WaitForSingleObject(*((HANDLE *)a2 + 38), 0) )
    goto LABEL_6;
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control )
    goto LABEL_9;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 114LL, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids);
LABEL_6:
    v5 = WPP_GLOBAL_Control;
  }
  if ( v5 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x20) != 0 && *((_BYTE *)v5 + 25) >= 4u )
    WPP_SF_(*((_QWORD *)v5 + 2), 115LL, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids);
LABEL_9:
  CUser::NotifyPasswordExpirationIfNecessary((CUser *)a2);
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 116LL, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids);
  }
  v6 = (_TP_WAIT *)*((_QWORD *)a2 + 39);
  if ( v6 )
  {
    v7 = (void *)*((_QWORD *)a2 + 38);
    if ( v7 )
      TpSetWait(v6, v7, 0LL);
  }
  v8 = (_TP_WAIT *)*((_QWORD *)a2 + 41);
  if ( v8 )
  {
    v9 = (void *)*((_QWORD *)a2 + 40);
    if ( v9 )
      TpSetWait(v8, v9, 0LL);
  }
}
