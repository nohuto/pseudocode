/*
 * XREFs of ??_E?$_ContinuationTaskHandle@EXV_lambda_739eae557e2324c40462b859e1cb0ac9_@@U?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@UEAAPEAXI@Z @ 0x180112270
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_ContinuationTaskHandle@EXV_lambda_739eae557e2324c40462b859e1cb0ac9_@@U?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@UEAA@XZ @ 0x180110C68 (--1-$_ContinuationTaskHandle@EXV_lambda_739eae557e2324c40462b859e1cb0ac9_@@U-$integral_constant@.c)
 */

_QWORD *__fastcall Concurrency::task<unsigned char>::_ContinuationTaskHandle<unsigned char,void,_lambda_739eae557e2324c40462b859e1cb0ac9_,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  Concurrency::task<unsigned char>::_ContinuationTaskHandle<unsigned char,void,_lambda_739eae557e2324c40462b859e1cb0ac9_,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::~_ContinuationTaskHandle<unsigned char,void,_lambda_739eae557e2324c40462b859e1cb0ac9_,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
