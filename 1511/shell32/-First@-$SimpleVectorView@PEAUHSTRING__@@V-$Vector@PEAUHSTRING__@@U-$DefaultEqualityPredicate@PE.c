/*
 * XREFs of ?First@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAU?$IIterator@PEAUHSTRING__@@@345@@Z @ 0x180324C40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$Do@V_lambda_d9f0e32d965016b490249a62cc7120ca_@@V_lambda_b1ea17af9d7ab657376c6294a81d9e8e_@@@?$InvalidationChecker@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEBV_lambda_d9f0e32d965016b490249a62cc7120ca_@@AEBV_lambda_b1ea17af9d7ab657376c6294a81d9e8e_@@@Z @ 0x180323450 (--$Do@V_lambda_d9f0e32d965016b490249a62cc7120ca_@@V_lambda_b1ea17af9d7ab657376c6294a81d9e8e_@@@-.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<HSTRING__ *,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,XWinRT::IntVersionTag,1>::First(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rdx
  __int64 **v4; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v5[2]; // [rsp+28h] [rbp-30h] BYREF
  _QWORD *v6; // [rsp+38h] [rbp-20h] BYREF

  v6 = a2;
  *a2 = 0LL;
  v4 = &v6;
  v5[0] = a1 - 16;
  v2 = *(_QWORD *)(a1 - 16 + 64);
  v5[1] = &v6;
  return XWinRT::detail::InvalidationChecker<Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>,XWinRT::IntVersionTag>::Do<_lambda_d9f0e32d965016b490249a62cc7120ca_,_lambda_b1ea17af9d7ab657376c6294a81d9e8e_>(
           (unsigned int *)(a1 - 16 + 72),
           v2,
           (__int64)v5,
           &v4);
}
