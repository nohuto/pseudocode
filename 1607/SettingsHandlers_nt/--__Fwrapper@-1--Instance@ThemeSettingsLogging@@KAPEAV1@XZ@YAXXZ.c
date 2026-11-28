/*
 * XREFs of ??__Fwrapper@?1??Instance@ThemeSettingsLogging@@KAPEAV1@XZ@YAXXZ @ 0x180047720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `ThemeSettingsLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<ThemeSettingsLogging>::~static_lazy<ThemeSettingsLogging>(a1);
}
