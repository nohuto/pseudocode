/*
 * XREFs of ??__Fwrapper@?1??Instance@NotesManagerLogging@@KAPEAV1@XZ@YAXXZ @ 0x1801FEB10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `NotesManagerLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<NotesManagerLogging>::~static_lazy<NotesManagerLogging>(a1);
}
