/*
 * XREFs of ?Instance@NotificationSettingsLogging@@KAPEAV1@XZ @ 0x1800E597C
 * Callers:
 *     ??1Completer@?$static_lazy@VNotificationSettingsTelemetry@NotificationsDataModel@SystemSettings@@@details@wil@@QEAA@XZ @ 0x1800E4E0C (--1Completer@-$static_lazy@VNotificationSettingsTelemetry@NotificationsDataModel@SystemSettings@.c)
 * Callees:
 *     atexit @ 0x18000E36C (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18005D028 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

struct NotificationSettingsLogging *NotificationSettingsLogging::Instance(void)
{
  void *v0; // r8
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`NotificationSettingsLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `NotificationSettingsLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`NotificationSettingsLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`NotificationSettingsLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1803A6350;
    qword_1803A6350[0] = &PersonalizeSettingsLogging::`vftable';
    qword_1803A6368 = (__int64)&`NotificationSettingsLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_1803A6350,
      (const struct _TlgProvider_t *)&`NotificationSettingsLogging::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`NotificationSettingsLogging::Instance'::`2'::wrapper, 0, qword_1803A6350);
  }
  return (struct NotificationSettingsLogging *)Context;
}
