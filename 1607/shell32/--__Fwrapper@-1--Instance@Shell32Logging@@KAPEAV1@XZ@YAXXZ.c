/*
 * XREFs of ??__Fwrapper@?1??Instance@Shell32Logging@@KAPEAV1@XZ@YAXXZ @ 0x1801C42B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `Shell32Logging::Instance'::`2'::`dynamic atexit destructor for 'wrapper''()
{
  wil::details::static_lazy<Shell32Logging>::~static_lazy<Shell32Logging>();
}
