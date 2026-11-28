/*
 * XREFs of ??1?$_PPLTaskHandle@EU?$_InitialTaskHandle@XV_lambda_a82e98e233cfeb4754ac07b1cb9178d1_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@V_UnrealizedChore@details@pplx@@@details@Concurrency@@UEAA@XZ @ 0x180110E4C
 * Callers:
 *     ??_E?$_InitialTaskHandle@XV_lambda_a82e98e233cfeb4754ac07b1cb9178d1_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@UEAAPEAXI@Z @ 0x180112550 (--_E-$_InitialTaskHandle@XV_lambda_a82e98e233cfeb4754ac07b1cb9178d1_@@U_TypeSelectorNoAsync@deta.c)
 *     ??_G?$_PPLTaskHandle@EU?$_InitialTaskHandle@XV_lambda_a82e98e233cfeb4754ac07b1cb9178d1_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@V_UnrealizedChore@details@pplx@@@details@Concurrency@@UEAAPEAXI@Z @ 0x180112710 (--_G-$_PPLTaskHandle@EU-$_InitialTaskHandle@XV_lambda_a82e98e233cfeb4754ac07b1cb9178d1_@@U_TypeS.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800173E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void **__fastcall Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_InitialTaskHandle<void,_lambda_a82e98e233cfeb4754ac07b1cb9178d1_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>::~_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_InitialTaskHandle<void,_lambda_a82e98e233cfeb4754ac07b1cb9178d1_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>(
        _QWORD *a1)
{
  std::_Ref_count_base *v2; // rcx
  void **result; // rax

  *a1 = &Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_InitialTaskHandle<void,_lambda_a82e98e233cfeb4754ac07b1cb9178d1_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>::`vftable';
  v2 = (std::_Ref_count_base *)a1[4];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  result = &pplx::details::_Chore::`vftable';
  *a1 = &pplx::details::_Chore::`vftable';
  return result;
}
