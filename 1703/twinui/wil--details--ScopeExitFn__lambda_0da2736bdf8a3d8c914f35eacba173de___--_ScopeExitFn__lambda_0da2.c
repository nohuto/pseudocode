/*
 * XREFs of wil::details::ScopeExitFn__lambda_0da2736bdf8a3d8c914f35eacba173de___::_ScopeExitFn__lambda_0da2736bdf8a3d8c914f35eacba173de___ @ 0x1801894A4
 * Callers:
 *     __lambda_ccd58a5af3934af6274dee5937c4f598_::operator()_::_1_::dtor$3 @ 0x18013B04C (__lambda_ccd58a5af3934af6274dee5937c4f598_--operator()_--_1_--dtor$3.c)
 * Callees:
 *     _lambda_0da2736bdf8a3d8c914f35eacba173de_::operator() @ 0x1801A377C (_lambda_0da2736bdf8a3d8c914f35eacba173de_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_0da2736bdf8a3d8c914f35eacba173de___::_ScopeExitFn__lambda_0da2736bdf8a3d8c914f35eacba173de___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    lambda_0da2736bdf8a3d8c914f35eacba173de_::operator()();
  }
  return Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)(a1 + 8));
}
