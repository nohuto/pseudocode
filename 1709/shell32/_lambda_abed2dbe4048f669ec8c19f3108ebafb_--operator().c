/*
 * XREFs of _lambda_abed2dbe4048f669ec8c19f3108ebafb_::operator() @ 0x18032C120
 * Callers:
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_d1d121dd63d9572468bcea17109a82be___lambda_9b9de0b91d69c796d27e696c2ae86be7___ @ 0x18032B72C (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_d1d121dd63d9572468bcea17109a82be___lambda_9b.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_______ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING_______ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING_______ptr64__Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_______ptr64_0_1_0____XWinRT::IntVersionTag_::Do__lambda_8765b1d322d3661890b2afe016513be3___lambda_abed2dbe4048f669ec8c19f3108ebafb___ @ 0x18032B9EC (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_18032B9EC.c)
 *     ?GetMany@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@PEAI@Z @ 0x18032CEA0 (-GetMany@-$SimpleVectorIterator@PEAUHSTRING__@@V-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredic.c)
 * Callees:
 *     <none>
 */

_DWORD **__fastcall lambda_abed2dbe4048f669ec8c19f3108ebafb_::operator()(__int64 a1)
{
  __int64 i; // rbp
  __int64 *v3; // rax
  __int64 v4; // rbx
  _DWORD **result; // rax

  for ( i = 0LL; (unsigned int)i < ***(_DWORD ***)a1; i = (unsigned int)(i + 1) )
  {
    v3 = *(__int64 **)(a1 + 8);
    v4 = *v3;
    WindowsDeleteString(*(HSTRING *)(*v3 + 8 * i));
    *(_QWORD *)(v4 + 8 * i) = 0LL;
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 8 * i) = 0LL;
  }
  result = *(_DWORD ***)a1;
  ***(_DWORD ***)a1 = 0;
  return result;
}
