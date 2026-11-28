/*
 * XREFs of ??__Fwrapper@?1??Instance@ImeSettingsTraceLogging@@KAPEAV1@XZ@YAXXZ @ 0x180047650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `ImeSettingsTraceLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<ImeSettingsTraceLogging>::~static_lazy<ImeSettingsTraceLogging>(a1);
}
