/*
 * XREFs of ??1?$_ContinuationTaskHandle@EXV_lambda_551b68cbe210aa81e3cebe54c7acd985_@@U?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@UEAA@XZ @ 0x180108974
 * Callers:
 *     ??_G?$_ContinuationTaskHandle@EXV_lambda_551b68cbe210aa81e3cebe54c7acd985_@@U?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@UEAAPEAXI@Z @ 0x18010A140 (--_G-$_ContinuationTaskHandle@EXV_lambda_551b68cbe210aa81e3cebe54c7acd985_@@U-$integral_constant.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000BA38 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall Concurrency::task<unsigned char>::_ContinuationTaskHandle<unsigned char,void,_lambda_551b68cbe210aa81e3cebe54c7acd985_,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::~_ContinuationTaskHandle<unsigned char,void,_lambda_551b68cbe210aa81e3cebe54c7acd985_,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>(
        _QWORD *a1)
{
  std::_Ref_count_base *v2; // rcx

  *a1 = &Concurrency::task<unsigned char>::_ContinuationTaskHandle<unsigned char,void,_lambda_551b68cbe210aa81e3cebe54c7acd985_,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::`vftable';
  v2 = (std::_Ref_count_base *)a1[8];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  return Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_ContinuationTaskHandle<unsigned char,void,_lambda_551b68cbe210aa81e3cebe54c7acd985_,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_ContinuationTaskHandleBase>::~_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_ContinuationTaskHandle<unsigned char,void,_lambda_551b68cbe210aa81e3cebe54c7acd985_,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_ContinuationTaskHandleBase>(a1);
}
