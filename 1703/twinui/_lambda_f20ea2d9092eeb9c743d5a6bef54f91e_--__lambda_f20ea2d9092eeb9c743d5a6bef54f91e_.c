/*
 * XREFs of _lambda_f20ea2d9092eeb9c743d5a6bef54f91e_::__lambda_f20ea2d9092eeb9c743d5a6bef54f91e_ @ 0x18018943C
 * Callers:
 *     __lambda_ccd58a5af3934af6274dee5937c4f598_::operator()_::_1_::dtor$7 @ 0x18013B0B5 (__lambda_ccd58a5af3934af6274dee5937c4f598_--operator()_--_1_--dtor$7.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall lambda_f20ea2d9092eeb9c743d5a6bef54f91e_::__lambda_f20ea2d9092eeb9c743d5a6bef54f91e_(
        Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *a1)
{
  std::_Ref_count_base *ptr; // rcx

  ptr = (std::_Ref_count_base *)a1[3].ptr_;
  if ( ptr )
    std::_Ref_count_base::_Decref(ptr);
  return Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(a1 + 1);
}
