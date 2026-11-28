/*
 * XREFs of _lambda_9dfba9af7cc45261ed6c8b6351a31a78_::operator() @ 0x1801E1A0C
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_______ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING_______ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING_______ptr64__Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_______ptr64_0_1_0____XWinRT::IntVersionTag_::Do__lambda_9f55829bffdecf01c571de4791817f40___lambda_1eb79a58148b80c5051d364ed5abbe33___ @ 0x18011C718 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_18011C718.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_______ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING_______ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING_______ptr64__Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_______ptr64_0_1_0____XWinRT::IntVersionTag_::Do__lambda_f754eca3e5105a0dd506e8da710d65ec___lambda_20726a3470de92b81b4956d0291d1863___ @ 0x18011C88C (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_18011C88C.c)
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_2804f373a82f003437d4b26c2f957cdf___lambda_9dfba9af7cc45261ed6c8b6351a31a78___ @ 0x1801E0724 (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_2804f373a82f003437d4b26c2f957cdf___lambda_9d.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_______ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING_______ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING_______ptr64__Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_______ptr64_1_1_0____XWinRT::IntVersionTag_::Do__lambda_68eba29428c76272562f2e9fe64a2afe___lambda_9dfba9af7cc45261ed6c8b6351a31a78___ @ 0x1801E0A44 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_1801E0A44.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_______ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING_______ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING_______ptr64__Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_______ptr64_1_1_0____XWinRT::IntVersionTag_::Do__lambda_cec99539a5547b01170420e5582de3db___lambda_6537724216fd0b1a99c399d991080805___ @ 0x1801E0BBC (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_1801E0BBC.c)
 * Callees:
 *     <none>
 */

_DWORD **__fastcall lambda_9dfba9af7cc45261ed6c8b6351a31a78_::operator()(__int64 a1)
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
