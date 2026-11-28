/*
 * XREFs of ?Provider@FileExplorerLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x1801AC408
 * Callers:
 *     _lambda_76c9561586c013b91199ec841a176dbd_::operator() @ 0x180110360 (_lambda_76c9561586c013b91199ec841a176dbd_--operator().c)
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1800393C0 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 */

const struct _TlgProvider_t *__fastcall FileExplorerLogging::Provider(__int64 a1)
{
  return (const struct _TlgProvider_t *)*((_QWORD *)wil::details::static_lazy<FileExplorerLogging>::get(
                                                      a1,
                                                      lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)
                                        + 1);
}
