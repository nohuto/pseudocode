/*
 * XREFs of ??__Fwrapper@?1??Instance@AppResolverLogging@@KAPEAV1@XZ@YAXXZ @ 0x180187DD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `AppResolverLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper''()
{
  wil::details::static_lazy<AppResolverLogging>::~static_lazy<AppResolverLogging>();
}
