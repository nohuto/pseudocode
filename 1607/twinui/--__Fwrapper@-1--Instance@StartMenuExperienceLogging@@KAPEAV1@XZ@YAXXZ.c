/*
 * XREFs of ??__Fwrapper@?1??Instance@StartMenuExperienceLogging@@KAPEAV1@XZ@YAXXZ @ 0x1801FE9B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `StartMenuExperienceLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<StartMenuExperienceLogging>::~static_lazy<StartMenuExperienceLogging>(a1);
}
