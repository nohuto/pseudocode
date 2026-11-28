/*
 * XREFs of ?InitializeBalloonReminderEvents@CUser@@AEAAXXZ @ 0x140004440
 * Callers:
 *     ?StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x140004320 (-StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 * Callees:
 *     ?InitializeEventsAndTimers@CUser@@AEAAXPEAPEAX0PEAPEAU_TP_WAIT@@1PEBGP6AXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU2@J@Z@Z @ 0x140004650 (-InitializeEventsAndTimers@CUser@@AEAAXPEAPEAX0PEAPEAU_TP_WAIT@@1PEBGP6AXPEAU_TP_CALLBACK_INSTAN.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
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
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 118LL, &WPP_8eee8949af55edb08e98ec4045f8ad76_Traceguids);
  }
  CUser::InitializeEventsAndTimers(
    this,
    (void **)this + 35,
    (void **)this + 37,
    (struct _TP_WAIT **)this + 36,
    (struct _TP_WAIT **)this + 38,
    L"WlballoonKerberosNotificationEventName",
    (void (*)(struct _TP_CALLBACK_INSTANCE *, void *, struct _TP_WAIT *, int))CredsStaleReminderEventCallback);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 119LL, &WPP_8eee8949af55edb08e98ec4045f8ad76_Traceguids);
  }
  v2 = (PTP_WAIT *)((char *)this + 336);
  CUser::InitializeEventsAndTimers(
    this,
    (void **)this + 39,
    (void **)this + 41,
    (struct _TP_WAIT **)this + 40,
    (struct _TP_WAIT **)this + 42,
    L"WlballoonSmartCardUnlockNotificationEventName",
    (void (*)(struct _TP_CALLBACK_INSTANCE *, void *, struct _TP_WAIT *, int))SmartCardUnlockRequiredEventCallback);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 120LL, &WPP_8eee8949af55edb08e98ec4045f8ad76_Traceguids);
  }
  v3 = (PTP_WAIT *)((char *)this + 368);
  CUser::InitializeEventsAndTimers(
    this,
    (void **)this + 43,
    (void **)this + 45,
    (struct _TP_WAIT **)this + 44,
    (struct _TP_WAIT **)this + 46,
    L"WlballoonAlternateCredsNotificationEventName",
    (void (*)(struct _TP_CALLBACK_INSTANCE *, void *, struct _TP_WAIT *, int))AlternateCredentialsRequiredEventCallback);
  if ( *((_QWORD *)this + 40) )
  {
    v4 = (void *)*((_QWORD *)this + 39);
    if ( v4 )
    {
      ResetEvent(v4);
      TpSetWait(*((PTP_WAIT *)this + 40), *((HANDLE *)this + 39), 0LL);
    }
  }
  if ( *v2 )
  {
    v5 = (void *)*((_QWORD *)this + 41);
    if ( v5 )
    {
      ResetEvent(v5);
      TpSetWait(*v2, *((HANDLE *)this + 41), 0LL);
    }
  }
  if ( *((_QWORD *)this + 44) )
  {
    v6 = (void *)*((_QWORD *)this + 43);
    if ( v6 )
    {
      ResetEvent(v6);
      TpSetWait(*((PTP_WAIT *)this + 44), *((HANDLE *)this + 43), 0LL);
    }
  }
  if ( *v3 )
  {
    v7 = (void *)*((_QWORD *)this + 45);
    if ( v7 )
    {
      ResetEvent(v7);
      TpSetWait(*v3, *((HANDLE *)this + 45), 0LL);
    }
  }
}
