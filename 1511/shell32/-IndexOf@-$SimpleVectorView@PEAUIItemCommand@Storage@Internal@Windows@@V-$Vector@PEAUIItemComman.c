/*
 * XREFs of ?IndexOf@?$SimpleVectorView@PEAUIItemCommand@Storage@Internal@Windows@@V?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIItemCommand@Storage@25@PEAIPEAE@Z @ 0x1804944C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$_DoWithInvalidationCheck@V_lambda_5c65b53b56fcdbc6a993b9e19ed23ef6_@@V_lambda_11c651e7ca22e4df6d05f8d87d2c45c2_@@@?$SimpleVectorView@PEAUIItemCommand@Storage@Internal@Windows@@V?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@AEAAJAEBV_lambda_5c65b53b56fcdbc6a993b9e19ed23ef6_@@AEBV_lambda_11c651e7ca22e4df6d05f8d87d2c45c2_@@@Z @ 0x1804922B4 (--$_DoWithInvalidationCheck@V_lambda_5c65b53b56fcdbc6a993b9e19ed23ef6_@@V_lambda_11c651e7ca22e4d.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,XWinRT::IntVersionTag,0>::IndexOf(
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
  return Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,XWinRT::IntVersionTag,0>::_DoWithInvalidationCheck<_lambda_5c65b53b56fcdbc6a993b9e19ed23ef6_,_lambda_11c651e7ca22e4df6d05f8d87d2c45c2_>(
           a1,
           (__int64)v6,
           (__int64)v5);
}
