/*
 * XREFs of ??__Fwrapper@?1??Instance@PostBootReminderLogger@@KAPEAV1@XZ@YAXXZ @ 0x1801C4410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `PostBootReminderLogger::Instance'::`2'::`dynamic atexit destructor for 'wrapper''()
{
  wil::details::static_lazy<PostBootReminderLogger>::~static_lazy<PostBootReminderLogger>();
}
