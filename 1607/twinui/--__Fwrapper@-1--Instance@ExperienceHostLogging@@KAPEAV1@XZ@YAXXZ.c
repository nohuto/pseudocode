/*
 * XREFs of ??__Fwrapper@?1??Instance@ExperienceHostLogging@@KAPEAV1@XZ@YAXXZ @ 0x1801FE990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `ExperienceHostLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<ExperienceHostLogging>::~static_lazy<ExperienceHostLogging>(a1);
}
