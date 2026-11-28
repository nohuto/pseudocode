/*
 * XREFs of ??$Shell_Favorites_RibbonVerb@PEAUIShellItem@@_NH@FavoritesTelemetry@@SAX$$QEAPEAUIShellItem@@$$QEA_N$$QEAH@Z @ 0x180293928
 * Callers:
 *     _lambda_05cc80e18f39b63939f011167309d649_::operator() @ 0x180293C28 (_lambda_05cc80e18f39b63939f011167309d649_--operator().c)
 * Callees:
 *     ?get@?$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z @ 0x1801D6F80 (-get@-$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z.c)
 *     ?Shell_Favorites_RibbonVerb_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@_NH@Z @ 0x180295068 (-Shell_Favorites_RibbonVerb_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@_NH@Z.c)
 */

void __fastcall FavoritesTelemetry::Shell_Favorites_RibbonVerb<IShellItem *,bool,int>(IUnknown **a1, bool *a2, int *a3)
{
  __int64 v6; // rcx
  _DWORD *v7; // r9
  FavoritesTelemetry *v8; // rax

  v7 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<FavoritesTelemetry>::get(
                               (__int64)a1,
                               (void (__cdecl *)())lambda_6d1781482f98053d9c23f1daeac3d9b0_::_lambda_invoker_cdecl_)
                 + 1);
  if ( v7 )
  {
    if ( *v7 )
    {
      v8 = (FavoritesTelemetry *)wil::details::static_lazy<FavoritesTelemetry>::get(
                                   v6,
                                   (void (__cdecl *)())lambda_6d1781482f98053d9c23f1daeac3d9b0_::_lambda_invoker_cdecl_);
      FavoritesTelemetry::Shell_Favorites_RibbonVerb_(v8, *a1, *a2, *a3);
    }
  }
}
