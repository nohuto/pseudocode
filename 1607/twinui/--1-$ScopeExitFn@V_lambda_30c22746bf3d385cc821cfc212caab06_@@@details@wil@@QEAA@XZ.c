/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_30c22746bf3d385cc821cfc212caab06_@@@details@wil@@QEAA@XZ @ 0x180026E50
 * Callers:
 *     _lambda_edfa64e7fb3d03b5f25cf7418bfe84da_::operator() @ 0x1800270AC (_lambda_edfa64e7fb3d03b5f25cf7418bfe84da_--operator().c)
 *     __lambda_edfa64e7fb3d03b5f25cf7418bfe84da_::operator()_::_1_::dtor$3 @ 0x1801F3299 (__lambda_edfa64e7fb3d03b5f25cf7418bfe84da_--operator()_--_1_--dtor$3.c)
 * Callees:
 *     _lambda_30c22746bf3d385cc821cfc212caab06_::operator() @ 0x180288F90 (_lambda_30c22746bf3d385cc821cfc212caab06_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_30c22746bf3d385cc821cfc212caab06_>::~ScopeExitFn<_lambda_30c22746bf3d385cc821cfc212caab06_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    lambda_30c22746bf3d385cc821cfc212caab06_::operator()();
  }
  return Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(a1 + 8);
}
