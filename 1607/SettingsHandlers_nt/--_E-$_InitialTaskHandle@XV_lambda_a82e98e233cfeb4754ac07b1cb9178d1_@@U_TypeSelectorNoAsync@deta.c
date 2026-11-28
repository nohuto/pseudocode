/*
 * XREFs of ??_E?$_InitialTaskHandle@XV_lambda_a82e98e233cfeb4754ac07b1cb9178d1_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@UEAAPEAXI@Z @ 0x180112550
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_PPLTaskHandle@EU?$_InitialTaskHandle@XV_lambda_a82e98e233cfeb4754ac07b1cb9178d1_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@V_UnrealizedChore@details@pplx@@@details@Concurrency@@UEAA@XZ @ 0x180110E4C (--1-$_PPLTaskHandle@EU-$_InitialTaskHandle@XV_lambda_a82e98e233cfeb4754ac07b1cb9178d1_@@U_TypeSe.c)
 */

_QWORD *__fastcall Concurrency::task<unsigned char>::_InitialTaskHandle<void,_lambda_a82e98e233cfeb4754ac07b1cb9178d1_,Concurrency::details::_TypeSelectorNoAsync>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &Concurrency::task<unsigned char>::_InitialTaskHandle<void,_lambda_a82e98e233cfeb4754ac07b1cb9178d1_,Concurrency::details::_TypeSelectorNoAsync>::`vftable';
  Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_InitialTaskHandle<void,_lambda_a82e98e233cfeb4754ac07b1cb9178d1_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>::~_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_InitialTaskHandle<void,_lambda_a82e98e233cfeb4754ac07b1cb9178d1_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
