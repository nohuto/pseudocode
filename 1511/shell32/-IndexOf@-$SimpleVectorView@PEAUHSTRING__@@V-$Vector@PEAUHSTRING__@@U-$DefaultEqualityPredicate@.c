/*
 * XREFs of ?IndexOf@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAUHSTRING__@@PEAIPEAE@Z @ 0x1803255F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$_DoWithInvalidationCheck@V_lambda_39c2cd6c72480fe15df0edb164aeda11_@@V_lambda_c9f5f379e4da378a7622dc60e7edb39c_@@@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAAJAEBV_lambda_39c2cd6c72480fe15df0edb164aeda11_@@AEBV_lambda_c9f5f379e4da378a7622dc60e7edb39c_@@@Z @ 0x1803235D4 (--$_DoWithInvalidationCheck@V_lambda_39c2cd6c72480fe15df0edb164aeda11_@@V_lambda_c9f5f379e4da378.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<HSTRING__ *,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,XWinRT::IntVersionTag,1>::IndexOf(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        _BYTE *a4)
{
  _QWORD v5[2]; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v6[4]; // [rsp+30h] [rbp-40h] BYREF
  _BYTE *v7; // [rsp+50h] [rbp-20h] BYREF
  _DWORD *v8; // [rsp+58h] [rbp-18h] BYREF
  __int64 v9; // [rsp+88h] [rbp+18h] BYREF

  v9 = a2;
  v8 = a3;
  v7 = a4;
  *a3 = 0;
  v6[0] = a1;
  *v7 = 0;
  v5[0] = &v8;
  v5[1] = &v7;
  v6[1] = &v9;
  v6[2] = &v8;
  v6[3] = &v7;
  return Windows::Foundation::Collections::Internal::SimpleVectorView<HSTRING__ *,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,XWinRT::IntVersionTag,1>::_DoWithInvalidationCheck<_lambda_39c2cd6c72480fe15df0edb164aeda11_,_lambda_c9f5f379e4da378a7622dc60e7edb39c_>(
           a1,
           (__int64)v6,
           (__int64)v5);
}
