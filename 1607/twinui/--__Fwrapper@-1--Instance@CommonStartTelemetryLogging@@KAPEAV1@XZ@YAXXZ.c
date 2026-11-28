/*
 * XREFs of ??__Fwrapper@?1??Instance@CommonStartTelemetryLogging@@KAPEAV1@XZ@YAXXZ @ 0x1801FE9A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `CommonStartTelemetryLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<CommonStartTelemetryLogging>::~static_lazy<CommonStartTelemetryLogging>(a1);
}
