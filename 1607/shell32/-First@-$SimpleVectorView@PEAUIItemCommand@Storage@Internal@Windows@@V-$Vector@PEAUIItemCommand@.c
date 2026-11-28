/*
 * XREFs of ?First@?$SimpleVectorView@PEAUIItemCommand@Storage@Internal@Windows@@V?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAU?$IIterator@PEAUIItemCommand@Storage@Internal@Windows@@@345@@Z @ 0x18049C8E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??$Do@V_lambda_e7eb56b9c38f557db3699afe495ea2de_@@V_lambda_076cd3423b56ae89a8d2daf40fac2fd0_@@@?$InvalidationChecker@V?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@AEBV_lambda_e7eb56b9c38f557db3699afe495ea2de_@@AEBV_lambda_076cd3423b56ae89a8d2daf40fac2fd0_@@@Z @ 0x18049B254 (--$Do@V_lambda_e7eb56b9c38f557db3699afe495ea2de_@@V_lambda_076cd3423b56ae89a8d2daf40fac2fd0_@@@-.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,XWinRT::IntVersionTag,0>::First(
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
  v2 = *(_QWORD *)(a1 - 16 + 40);
  v5[1] = &v6;
  return XWinRT::detail::InvalidationChecker<Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>,XWinRT::IntVersionTag>::Do<_lambda_e7eb56b9c38f557db3699afe495ea2de_,_lambda_076cd3423b56ae89a8d2daf40fac2fd0_>(
           (unsigned int *)(a1 - 16 + 48),
           v2,
           (__int64)v5,
           &v4);
}
