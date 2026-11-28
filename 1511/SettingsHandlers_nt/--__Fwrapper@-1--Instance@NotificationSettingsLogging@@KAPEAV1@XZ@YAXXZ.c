/*
 * XREFs of ??__Fwrapper@?1??Instance@NotificationSettingsLogging@@KAPEAV1@XZ@YAXXZ @ 0x180018500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `NotificationSettingsLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<NotificationSettingsLogging>::~static_lazy<NotificationSettingsLogging>(a1);
}
