/*
 * XREFs of ??__Fwrapper@?1??Instance@RunDialogLogging@@KAPEAV1@XZ@YAXXZ @ 0x180187A80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `RunDialogLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper''()
{
  wil::details::static_lazy<RunDialogLogging>::~static_lazy<RunDialogLogging>();
}
