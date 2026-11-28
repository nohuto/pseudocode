/*
 * XREFs of ?get_Size@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x1803C6500
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??$_DoWithInvalidationCheck@V_lambda_8ea22a41d3522d87007a800aea750482_@@V_lambda_ae4ac99dcf3c0475e07ddd74b08cb8fc_@@@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAAJAEBV_lambda_8ea22a41d3522d87007a800aea750482_@@AEBV_lambda_ae4ac99dcf3c0475e07ddd74b08cb8fc_@@@Z @ 0x1803C1C84 (--$_DoWithInvalidationCheck@V_lambda_8ea22a41d3522d87007a800aea750482_@@V_lambda_ae4ac99dcf3c047.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<HSTRING__ *,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,XWinRT::IntVersionTag,1>::get_Size(
        _QWORD *a1,
        _DWORD *a2)
{
  _DWORD **v3; // [rsp+20h] [rbp-38h] BYREF
  _QWORD *v4[2]; // [rsp+28h] [rbp-30h] BYREF
  _DWORD *v5; // [rsp+38h] [rbp-20h] BYREF

  v5 = a2;
  *a2 = 0;
  v3 = &v5;
  v4[0] = a1;
  v4[1] = &v5;
  return Windows::Foundation::Collections::Internal::SimpleVectorView<HSTRING__ *,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,XWinRT::IntVersionTag,1>::_DoWithInvalidationCheck<_lambda_8ea22a41d3522d87007a800aea750482_,_lambda_ae4ac99dcf3c0475e07ddd74b08cb8fc_>(
           (__int64)a1,
           v4,
           &v3);
}
