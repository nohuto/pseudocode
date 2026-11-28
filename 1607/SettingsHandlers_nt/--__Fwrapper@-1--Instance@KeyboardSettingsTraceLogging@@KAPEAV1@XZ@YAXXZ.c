/*
 * XREFs of ??__Fwrapper@?1??Instance@KeyboardSettingsTraceLogging@@KAPEAV1@XZ@YAXXZ @ 0x180047530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `KeyboardSettingsTraceLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<KeyboardSettingsTraceLogging>::~static_lazy<KeyboardSettingsTraceLogging>(a1);
}
