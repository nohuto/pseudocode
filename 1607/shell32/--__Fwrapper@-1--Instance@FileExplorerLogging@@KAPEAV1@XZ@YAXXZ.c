/*
 * XREFs of ??__Fwrapper@?1??Instance@FileExplorerLogging@@KAPEAV1@XZ@YAXXZ @ 0x1801C42D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `FileExplorerLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper''()
{
  wil::details::static_lazy<FileExplorerLogging>::~static_lazy<FileExplorerLogging>();
}
