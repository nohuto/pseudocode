/*
 * XREFs of _lambda_abed2dbe4048f669ec8c19f3108ebafb_::operator() @ 0x1803C21C0
 * Callers:
 *     ??$AtomicUpdate@V_lambda_d1d121dd63d9572468bcea17109a82be_@@V_lambda_9b9de0b91d69c796d27e696c2ae86be7_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_d1d121dd63d9572468bcea17109a82be_@@AEBV_lambda_9b9de0b91d69c796d27e696c2ae86be7_@@@Z @ 0x1803C181C (--$AtomicUpdate@V_lambda_d1d121dd63d9572468bcea17109a82be_@@V_lambda_9b9de0b91d69c796d27e696c2ae.c)
 *     ??$Do@V_lambda_8765b1d322d3661890b2afe016513be3_@@V_lambda_abed2dbe4048f669ec8c19f3108ebafb_@@@?$InvalidationChecker@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEBV_lambda_8765b1d322d3661890b2afe016513be3_@@AEBV_lambda_abed2dbe4048f669ec8c19f3108ebafb_@@@Z @ 0x1803C1ADC (--$Do@V_lambda_8765b1d322d3661890b2afe016513be3_@@V_lambda_abed2dbe4048f669ec8c19f3108ebafb_@@@-.c)
 *     ?GetMany@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@PEAI@Z @ 0x1803C2FF0 (-GetMany@-$SimpleVectorIterator@PEAUHSTRING__@@V-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredic.c)
 * Callees:
 *     ?Destroy@StringLifetimeTraits@XWinRT@@SAXPEAPEAUHSTRING__@@@Z @ 0x1803C2BFC (-Destroy@StringLifetimeTraits@XWinRT@@SAXPEAPEAUHSTRING__@@@Z.c)
 */

_DWORD **__fastcall lambda_abed2dbe4048f669ec8c19f3108ebafb_::operator()(__int64 a1)
{
  __int64 i; // rsi
  _DWORD **result; // rax

  for ( i = 0LL; (unsigned int)i < ***(_DWORD ***)a1; i = (unsigned int)(i + 1) )
  {
    XWinRT::StringLifetimeTraits::Destroy((HSTRING *)(**(_QWORD **)(a1 + 8) + 8 * i));
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 8 * i) = 0LL;
  }
  result = *(_DWORD ***)a1;
  ***(_DWORD ***)a1 = 0;
  return result;
}
