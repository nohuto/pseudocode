/*
 * XREFs of ?InitializeBalloonReminderEvents@CUser@@AEAAXXZ @ 0x14001E8B0
 * Callers:
 *     ?StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x14001DAE8 (-StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 * Callees:
 *     ?InitializeEventsAndTimers@CUser@@AEAAXPEAPEAX0PEAPEAU_TP_WAIT@@1PEBGP6AXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU2@J@Z@Z @ 0x14001EAC0 (-InitializeEventsAndTimers@CUser@@AEAAXPEAPEAX0PEAPEAU_TP_WAIT@@1PEBGP6AXPEAU_TP_CALLBACK_INSTAN.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 */

void __fastcall CUser::InitializeBalloonReminderEvents(CUser *this)
{
  PTP_WAIT *v2; // rbp
  PTP_WAIT *v3; // rdi
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx

  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 123LL, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids);
  }
  CUser::InitializeEventsAndTimers(
    this,
    (void **)this + 38,
    (void **)this + 40,
    (struct _TP_WAIT **)this + 39,
    (struct _TP_WAIT **)this + 41,
    L"WlballoonKerberosNotificationEventName",
    (void (*)(struct _TP_CALLBACK_INSTANCE *, void *, struct _TP_WAIT *, int))CredsStaleReminderEventCallback);
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 124LL, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids);
  }
  v2 = (PTP_WAIT *)((char *)this + 360);
  CUser::InitializeEventsAndTimers(
    this,
    (void **)this + 42,
    (void **)this + 44,
    (struct _TP_WAIT **)this + 43,
    (struct _TP_WAIT **)this + 45,
    L"WlballoonSmartCardUnlockNotificationEventName",
    (void (*)(struct _TP_CALLBACK_INSTANCE *, void *, struct _TP_WAIT *, int))SmartCardUnlockRequiredEventCallback);
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 125LL, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids);
  }
  v3 = (PTP_WAIT *)((char *)this + 392);
  CUser::InitializeEventsAndTimers(
    this,
    (void **)this + 46,
    (void **)this + 48,
    (struct _TP_WAIT **)this + 47,
    (struct _TP_WAIT **)this + 49,
    L"WlballoonAlternateCredsNotificationEventName",
    (void (*)(struct _TP_CALLBACK_INSTANCE *, void *, struct _TP_WAIT *, int))AlternateCredentialsRequiredEventCallback);
  if ( *((_QWORD *)this + 43) )
  {
    v4 = (void *)*((_QWORD *)this + 42);
    if ( v4 )
    {
      ResetEvent(v4);
      TpSetWait(*((PTP_WAIT *)this + 43), *((HANDLE *)this + 42), 0LL);
    }
  }
  if ( *v2 )
  {
    v5 = (void *)*((_QWORD *)this + 44);
    if ( v5 )
    {
      ResetEvent(v5);
      TpSetWait(*v2, *((HANDLE *)this + 44), 0LL);
    }
  }
  if ( *((_QWORD *)this + 47) )
  {
    v6 = (void *)*((_QWORD *)this + 46);
    if ( v6 )
    {
      ResetEvent(v6);
      TpSetWait(*((PTP_WAIT *)this + 47), *((HANDLE *)this + 46), 0LL);
    }
  }
  if ( *v3 )
  {
    v7 = (void *)*((_QWORD *)this + 48);
    if ( v7 )
    {
      ResetEvent(v7);
      TpSetWait(*v3, *((HANDLE *)this + 48), 0LL);
    }
  }
}
