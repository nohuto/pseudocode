/*
 * XREFs of ??_E?$_PPLTaskHandle@EU?$_InitialTaskHandle@XV_lambda_a08bc5c1eda597c32490406a64608d11_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@V_UnrealizedChore@details@pplx@@@details@Concurrency@@UEAAPEAXI@Z @ 0x1801126D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_PPLTaskHandle@EU?$_InitialTaskHandle@XV_lambda_a08bc5c1eda597c32490406a64608d11_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@V_UnrealizedChore@details@pplx@@@details@Concurrency@@UEAA@XZ @ 0x180110E14 (--1-$_PPLTaskHandle@EU-$_InitialTaskHandle@XV_lambda_a08bc5c1eda597c32490406a64608d11_@@U_TypeSe.c)
 */

_QWORD *__fastcall Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_InitialTaskHandle<void,_lambda_a08bc5c1eda597c32490406a64608d11_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_InitialTaskHandle<void,_lambda_a08bc5c1eda597c32490406a64608d11_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>::~_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_InitialTaskHandle<void,_lambda_a08bc5c1eda597c32490406a64608d11_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
