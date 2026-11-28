/*
 * XREFs of ??__Fwrapper@?1??Instance@LanguageTraceLogging@@KAPEAV1@XZ@YAXXZ @ 0x180047B20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `LanguageTraceLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<LanguageTraceLogging>::~static_lazy<LanguageTraceLogging>(a1);
}
