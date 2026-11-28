/*
 * XREFs of ??_G?$_PPLTaskHandle@EU?$_InitialTaskHandle@XV_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@V_UnrealizedChore@details@pplx@@@details@Concurrency@@UEAAPEAXI@Z @ 0x1803C4170
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_PPLTaskHandle@EU?$_InitialTaskHandle@XV_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@V_UnrealizedChore@details@pplx@@@details@Concurrency@@UEAA@XZ @ 0x1803C0DEC (--1-$_PPLTaskHandle@EU-$_InitialTaskHandle@XV_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@U_TypeSe.c)
 */

_QWORD *__fastcall Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_InitialTaskHandle<void,_lambda_7770eaa4db02282d7c20dd61c9e4e141_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_InitialTaskHandle<void,_lambda_7770eaa4db02282d7c20dd61c9e4e141_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>::~_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_InitialTaskHandle<void,_lambda_7770eaa4db02282d7c20dd61c9e4e141_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
