/*
 * XREFs of wil::details::ScopeExitFn__lambda_f20ea2d9092eeb9c743d5a6bef54f91e___::_ScopeExitFn__lambda_f20ea2d9092eeb9c743d5a6bef54f91e___ @ 0x1801894CC
 * Callers:
 *     __lambda_ccd58a5af3934af6274dee5937c4f598_::operator()_::_1_::dtor$8 @ 0x18013B0C1 (__lambda_ccd58a5af3934af6274dee5937c4f598_--operator()_--_1_--dtor$8.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _lambda_f20ea2d9092eeb9c743d5a6bef54f91e_::operator() @ 0x1801A3850 (_lambda_f20ea2d9092eeb9c743d5a6bef54f91e_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_f20ea2d9092eeb9c743d5a6bef54f91e___::_ScopeExitFn__lambda_f20ea2d9092eeb9c743d5a6bef54f91e___(
        __int64 a1)
{
  std::_Ref_count_base *v2; // rcx

  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    lambda_f20ea2d9092eeb9c743d5a6bef54f91e_::operator()(a1);
  }
  v2 = *(std::_Ref_count_base **)(a1 + 24);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  return Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)(a1 + 8));
}
