/*
 * XREFs of _lambda_f066ee5c5367f121ee3eb5f7d5278925_::__lambda_f066ee5c5367f121ee3eb5f7d5278925_ @ 0x180026F70
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_f066ee5c5367f121ee3eb5f7d5278925_@@@details@wil@@QEAA@XZ @ 0x180026E28 (--1-$ScopeExitFn@V_lambda_f066ee5c5367f121ee3eb5f7d5278925_@@@details@wil@@QEAA@XZ.c)
 *     _lambda_edfa64e7fb3d03b5f25cf7418bfe84da_::operator() @ 0x1800270AC (_lambda_edfa64e7fb3d03b5f25cf7418bfe84da_--operator().c)
 *     __lambda_edfa64e7fb3d03b5f25cf7418bfe84da_::operator()_::_1_::dtor$7 @ 0x1801F32FF (__lambda_edfa64e7fb3d03b5f25cf7418bfe84da_--operator()_--_1_--dtor$7.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall lambda_f066ee5c5367f121ee3eb5f7d5278925_::__lambda_f066ee5c5367f121ee3eb5f7d5278925_(__int64 a1)
{
  std::_Ref_count_base *v2; // rcx

  v2 = *(std::_Ref_count_base **)(a1 + 24);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  return Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(a1 + 8);
}
