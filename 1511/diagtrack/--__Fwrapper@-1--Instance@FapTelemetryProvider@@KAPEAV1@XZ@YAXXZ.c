/*
 * XREFs of ??__Fwrapper@?1??Instance@FapTelemetryProvider@@KAPEAV1@XZ@YAXXZ @ 0x180099C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `FapTelemetryProvider::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<FapTelemetryProvider>::~static_lazy<FapTelemetryProvider>(a1);
}
