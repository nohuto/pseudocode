/*
 * XREFs of ??__Fwrapper@?1??Instance@LibraryLogging@@KAPEAV1@XZ@YAXXZ @ 0x180187C70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `LibraryLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper''()
{
  wil::details::static_lazy<LibraryLogging>::~static_lazy<LibraryLogging>();
}
