/*
 * XREFs of ??_G?$_InitialTaskHandle@XV_lambda_d732f96aa91a397a276e16d711202c5f_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@UEAAPEAXI@Z @ 0x1801125D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_PPLTaskHandle@EU?$_InitialTaskHandle@XV_lambda_d732f96aa91a397a276e16d711202c5f_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@V_UnrealizedChore@details@pplx@@@details@Concurrency@@UEAA@XZ @ 0x180110EBC (--1-$_PPLTaskHandle@EU-$_InitialTaskHandle@XV_lambda_d732f96aa91a397a276e16d711202c5f_@@U_TypeSe.c)
 */

_QWORD *__fastcall Concurrency::task<unsigned char>::_InitialTaskHandle<void,_lambda_d732f96aa91a397a276e16d711202c5f_,Concurrency::details::_TypeSelectorNoAsync>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &Concurrency::task<unsigned char>::_InitialTaskHandle<void,_lambda_d732f96aa91a397a276e16d711202c5f_,Concurrency::details::_TypeSelectorNoAsync>::`vftable';
  Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_InitialTaskHandle<void,_lambda_d732f96aa91a397a276e16d711202c5f_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>::~_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_InitialTaskHandle<void,_lambda_d732f96aa91a397a276e16d711202c5f_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
