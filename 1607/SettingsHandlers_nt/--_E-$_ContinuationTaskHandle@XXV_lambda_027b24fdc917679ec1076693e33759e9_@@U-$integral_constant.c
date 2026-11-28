/*
 * XREFs of ??_E?$_ContinuationTaskHandle@XXV_lambda_027b24fdc917679ec1076693e33759e9_@@U?$integral_constant@_N$00@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@UEAAPEAXI@Z @ 0x1801122B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_ContinuationTaskHandle@XXV_lambda_027b24fdc917679ec1076693e33759e9_@@U?$integral_constant@_N$00@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@UEAA@XZ @ 0x180110C9C (--1-$_ContinuationTaskHandle@XXV_lambda_027b24fdc917679ec1076693e33759e9_@@U-$integral_constant@.c)
 */

_QWORD *__fastcall Concurrency::task<unsigned char>::_ContinuationTaskHandle<void,void,_lambda_027b24fdc917679ec1076693e33759e9_,std::integral_constant<bool,1>,Concurrency::details::_TypeSelectorNoAsync>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  Concurrency::task<unsigned char>::_ContinuationTaskHandle<void,void,_lambda_027b24fdc917679ec1076693e33759e9_,std::integral_constant<bool,1>,Concurrency::details::_TypeSelectorNoAsync>::~_ContinuationTaskHandle<void,void,_lambda_027b24fdc917679ec1076693e33759e9_,std::integral_constant<bool,1>,Concurrency::details::_TypeSelectorNoAsync>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
