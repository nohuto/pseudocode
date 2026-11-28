/*
 * XREFs of ??_E?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@XXV_lambda_027b24fdc917679ec1076693e33759e9_@@U?$integral_constant@_N$00@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEAAPEAXI@Z @ 0x180112650
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@XXV_lambda_027b24fdc917679ec1076693e33759e9_@@U?$integral_constant@_N$00@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEAA@XZ @ 0x180110DA4 (--1-$_PPLTaskHandle@EU-$_ContinuationTaskHandle@XXV_lambda_027b24fdc917679ec1076693e33759e9_@@U-.c)
 */

_QWORD *__fastcall Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_ContinuationTaskHandle<void,void,_lambda_027b24fdc917679ec1076693e33759e9_,std::integral_constant<bool,1>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_ContinuationTaskHandleBase>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_ContinuationTaskHandle<void,void,_lambda_027b24fdc917679ec1076693e33759e9_,std::integral_constant<bool,1>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_ContinuationTaskHandleBase>::~_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_ContinuationTaskHandle<void,void,_lambda_027b24fdc917679ec1076693e33759e9_,std::integral_constant<bool,1>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_ContinuationTaskHandleBase>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
