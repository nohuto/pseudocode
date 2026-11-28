/*
 * XREFs of ?Provider@CloudFileProvider@@SAQEBU_TlgProvider_t@@XZ @ 0x1802BF908
 * Callers:
 *     _lambda_8e452b52a4fef6342a8a39341dc49a99_::operator() @ 0x18010FE34 (_lambda_8e452b52a4fef6342a8a39341dc49a99_--operator().c)
 * Callees:
 *     ?get@?$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z @ 0x1800B8004 (-get@-$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z.c)
 */

const struct _TlgProvider_t *__fastcall CloudFileProvider::Provider(__int64 a1)
{
  return (const struct _TlgProvider_t *)*((_QWORD *)wil::details::static_lazy<CloudFileProvider>::get(
                                                      a1,
                                                      (void (__cdecl *)())lambda_eaf6c2cdbe1fd0eabf0c712e7f531564_::_lambda_invoker_cdecl_)
                                        + 1);
}
