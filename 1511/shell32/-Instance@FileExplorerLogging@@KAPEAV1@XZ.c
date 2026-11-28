/*
 * XREFs of ?Instance@FileExplorerLogging@@KAPEAV1@XZ @ 0x180071440
 * Callers:
 *     ??1Completer@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAA@XZ @ 0x1800713C4 (--1Completer@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x18008447C (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ??1Completer@?$static_lazy@VContextMenuTelemetry@@@details@wil@@QEAA@XZ @ 0x1801252AC (--1Completer@-$static_lazy@VContextMenuTelemetry@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     atexit @ 0x18016635C (atexit.c)
 */

struct FileExplorerLogging *FileExplorerLogging::Instance(void)
{
  if ( (`FileExplorerLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `FileExplorerLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`FileExplorerLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  return (struct FileExplorerLogging *)wil::details::static_lazy<FileExplorerLogging>::get();
}
