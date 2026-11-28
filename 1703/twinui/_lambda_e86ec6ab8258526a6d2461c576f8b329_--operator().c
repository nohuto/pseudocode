/*
 * XREFs of _lambda_e86ec6ab8258526a6d2461c576f8b329_::operator() @ 0x1803ACE2C
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_______ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING_______ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING_______ptr64__Windows::Foundation::Collections::Internal::DefaultVectorOptions_HSTRING_______ptr64____XWinRT::IntVersionTag_::Do__lambda_91b8c2dd3c5626f3fec714fb8adcd4b5___lambda_8428fbf7400fa6de8dad70b9da477d65___ @ 0x1803AB374 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_1803AB374.c)
 *     ?GetMany@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultVectorOptions@PEAUHSTRING__@@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@PEAI@Z @ 0x1803AF830 (-GetMany@-$SimpleVectorIterator@PEAUHSTRING__@@V-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredic.c)
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_5230313421a5fe7032fad3a956106e58___lambda_b1525447a3cb411df713008b2f581e93___ @ 0x18044ED0C (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_5230313421a5fe7032fad3a956106e58___lambda_b1.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_______ptr64_CCaseInsensitiveStringEqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING_______ptr64__Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_______ptr64_0_1_0____XWinRT::IntVersionTag_::Do__lambda_7045b2a836e7b8ca443a3fd9e636f444___lambda_b1525447a3cb411df713008b2f581e93___ @ 0x18044EF5C (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_18044EF5C.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_______ptr64_CCaseInsensitiveStringEqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING_______ptr64__Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_______ptr64_0_1_0____XWinRT::IntVersionTag_::Do__lambda_a0038d05f331031203bf81ca4ce2da4a___lambda_e86ec6ab8258526a6d2461c576f8b329___ @ 0x18044F0BC (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_18044F0BC.c)
 * Callees:
 *     <none>
 */

_DWORD **__fastcall lambda_e86ec6ab8258526a6d2461c576f8b329_::operator()(__int64 a1)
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
