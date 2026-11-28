/*
 * XREFs of ??_E?$_InitialTaskHandle@XV_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@UEAAPEAXI@Z @ 0x1803C4130
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_InitialTaskHandle@XV_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@UEAA@XZ @ 0x1803C0DBC (--1-$_InitialTaskHandle@XV_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@U_TypeSelectorNoAsync@detai.c)
 */

_QWORD *__fastcall Concurrency::task<unsigned char>::_InitialTaskHandle<void,_lambda_7770eaa4db02282d7c20dd61c9e4e141_,Concurrency::details::_TypeSelectorNoAsync>::`vector deleting destructor'(
        _QWORD *a1,
        __int64 a2)
{
  char v2; // bl

  v2 = a2;
  Concurrency::task<unsigned char>::_InitialTaskHandle<void,_lambda_7770eaa4db02282d7c20dd61c9e4e141_,Concurrency::details::_TypeSelectorNoAsync>::~_InitialTaskHandle<void,_lambda_7770eaa4db02282d7c20dd61c9e4e141_,Concurrency::details::_TypeSelectorNoAsync>(
    a1,
    a2);
  if ( (v2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
