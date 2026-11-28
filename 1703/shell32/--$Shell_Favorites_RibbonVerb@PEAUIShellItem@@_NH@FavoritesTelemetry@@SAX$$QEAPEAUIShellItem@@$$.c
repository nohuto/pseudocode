/*
 * XREFs of ??$Shell_Favorites_RibbonVerb@PEAUIShellItem@@_NH@FavoritesTelemetry@@SAX$$QEAPEAUIShellItem@@$$QEA_N$$QEAH@Z @ 0x180297258
 * Callers:
 *     _lambda_05cc80e18f39b63939f011167309d649_::operator() @ 0x180297558 (_lambda_05cc80e18f39b63939f011167309d649_--operator().c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800394A0 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?get@?$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z @ 0x1801D563C (-get@-$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z.c)
 *     ?Shell_Favorites_RibbonVerb_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@_NH@Z @ 0x18029899C (-Shell_Favorites_RibbonVerb_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@_NH@Z.c)
 */

void __fastcall FavoritesTelemetry::Shell_Favorites_RibbonVerb<IShellItem *,bool,int>(IUnknown **a1, bool *a2, int *a3)
{
  wil::TraceLoggingProvider *v6; // rax
  __int64 v7; // rcx
  FavoritesTelemetry *v8; // rax

  v6 = (wil::TraceLoggingProvider *)wil::details::static_lazy<FavoritesTelemetry>::get(
                                      (__int64)a1,
                                      (void (__cdecl *)())lambda_6d1781482f98053d9c23f1daeac3d9b0_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v6) )
  {
    v8 = (FavoritesTelemetry *)wil::details::static_lazy<FavoritesTelemetry>::get(
                                 v7,
                                 (void (__cdecl *)())lambda_6d1781482f98053d9c23f1daeac3d9b0_::_lambda_invoker_cdecl_);
    FavoritesTelemetry::Shell_Favorites_RibbonVerb_(v8, *a1, *a2, *a3);
  }
}
