/*
 * XREFs of ??__Fwrapper@?1??Instance@SharedModelTelemetryLogging@@KAPEAV1@XZ@YAXXZ @ 0x180187E00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `SharedModelTelemetryLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<SharedModelTelemetryLogging>::~static_lazy<SharedModelTelemetryLogging>(a1);
}
