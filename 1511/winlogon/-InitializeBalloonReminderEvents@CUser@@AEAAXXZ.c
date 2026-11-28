/*
 * XREFs of ?InitializeBalloonReminderEvents@CUser@@AEAAXXZ @ 0x140016160
 * Callers:
 *     ?StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x140015184 (-StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 * Callees:
 *     ?InitializeEventsAndTimers@CUser@@AEAAXPEAPEAX0PEAPEAU_TP_WAIT@@1PEBGP6AXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU2@J@Z@Z @ 0x140016370 (-InitializeEventsAndTimers@CUser@@AEAAXPEAPEAX0PEAPEAU_TP_WAIT@@1PEBGP6AXPEAU_TP_CALLBACK_INSTAN.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 */

void __fastcall CUser::InitializeBalloonReminderEvents(CUser *this)
{
  PTP_WAIT *v2; // rbp
  PTP_WAIT *v3; // rdi
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 118LL, &WPP_5ff9caccf6181c8a61fa2e8597b5cefe_Traceguids);
  }
  CUser::InitializeEventsAndTimers(
    this,
    (void **)this + 37,
    (void **)this + 39,
    (struct _TP_WAIT **)this + 38,
    (struct _TP_WAIT **)this + 40,
    L"WlballoonKerberosNotificationEventName",
    (void (*)(struct _TP_CALLBACK_INSTANCE *, void *, struct _TP_WAIT *, int))CredsStaleReminderEventCallback);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 119LL, &WPP_5ff9caccf6181c8a61fa2e8597b5cefe_Traceguids);
  }
  v2 = (PTP_WAIT *)((char *)this + 352);
  CUser::InitializeEventsAndTimers(
    this,
    (void **)this + 41,
    (void **)this + 43,
    (struct _TP_WAIT **)this + 42,
    (struct _TP_WAIT **)this + 44,
    L"WlballoonSmartCardUnlockNotificationEventName",
    (void (*)(struct _TP_CALLBACK_INSTANCE *, void *, struct _TP_WAIT *, int))SmartCardUnlockRequiredEventCallback);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 120LL, &WPP_5ff9caccf6181c8a61fa2e8597b5cefe_Traceguids);
  }
  v3 = (PTP_WAIT *)((char *)this + 384);
  CUser::InitializeEventsAndTimers(
    this,
    (void **)this + 45,
    (void **)this + 47,
    (struct _TP_WAIT **)this + 46,
    (struct _TP_WAIT **)this + 48,
    L"WlballoonAlternateCredsNotificationEventName",
    (void (*)(struct _TP_CALLBACK_INSTANCE *, void *, struct _TP_WAIT *, int))AlternateCredentialsRequiredEventCallback);
  if ( *((_QWORD *)this + 42) )
  {
    v4 = (void *)*((_QWORD *)this + 41);
    if ( v4 )
    {
      ResetEvent(v4);
      TpSetWait(*((PTP_WAIT *)this + 42), *((HANDLE *)this + 41), 0LL);
    }
  }
  if ( *v2 )
  {
    v5 = (void *)*((_QWORD *)this + 43);
    if ( v5 )
    {
      ResetEvent(v5);
      TpSetWait(*v2, *((HANDLE *)this + 43), 0LL);
    }
  }
  if ( *((_QWORD *)this + 46) )
  {
    v6 = (void *)*((_QWORD *)this + 45);
    if ( v6 )
    {
      ResetEvent(v6);
      TpSetWait(*((PTP_WAIT *)this + 46), *((HANDLE *)this + 45), 0LL);
    }
  }
  if ( *v3 )
  {
    v7 = (void *)*((_QWORD *)this + 47);
    if ( v7 )
    {
      ResetEvent(v7);
      TpSetWait(*v3, *((HANDLE *)this + 47), 0LL);
    }
  }
}
