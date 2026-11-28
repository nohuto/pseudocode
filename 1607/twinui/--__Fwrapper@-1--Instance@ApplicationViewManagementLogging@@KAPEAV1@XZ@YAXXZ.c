/*
 * XREFs of ??__Fwrapper@?1??Instance@ApplicationViewManagementLogging@@KAPEAV1@XZ@YAXXZ @ 0x1801FE830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `ApplicationViewManagementLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(
        __int64 a1)
{
  wil::details::static_lazy<ApplicationViewManagementLogging>::~static_lazy<ApplicationViewManagementLogging>(a1);
}
