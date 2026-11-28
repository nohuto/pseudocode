/*
 * XREFs of XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_2804f373a82f003437d4b26c2f957cdf___lambda_9dfba9af7cc45261ed6c8b6351a31a78___ @ 0x1801B3C98
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_______ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING_______ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING_______ptr64__Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_______ptr64_0_1_0____XWinRT::IntVersionTag_::Do__lambda_f754eca3e5105a0dd506e8da710d65ec___lambda_20726a3470de92b81b4956d0291d1863___ @ 0x1800DBF44 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_1800DBF44.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_______ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING_______ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING_______ptr64__Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_______ptr64_1_1_0____XWinRT::IntVersionTag_::Do__lambda_68eba29428c76272562f2e9fe64a2afe___lambda_9dfba9af7cc45261ed6c8b6351a31a78___ @ 0x1801B4024 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_1801B4024.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     _lambda_9dfba9af7cc45261ed6c8b6351a31a78_::operator() @ 0x1800F0958 (_lambda_9dfba9af7cc45261ed6c8b6351a31a78_--operator().c)
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_2804f373a82f003437d4b26c2f957cdf___lambda_9dfba9af7cc45261ed6c8b6351a31a78___(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int32 v3; // edi
  int v7; // r8d
  bool v8; // zf
  signed __int32 v9; // eax

  v3 = *a1;
  while ( 1 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(**(_QWORD **)a2 + 72LL)
                                                                           + 128LL))(
           *(_QWORD *)(**(_QWORD **)a2 + 72LL),
           v3,
           **(unsigned int **)(a2 + 8),
           **(_QWORD **)(a2 + 16),
           **(_QWORD **)(a2 + 24));
    if ( v7 < 0 )
      break;
    v9 = _InterlockedCompareExchange(a1, v3 + ***(_DWORD ***)(a2 + 24), v3);
    v8 = v3 == v9;
    v3 = v9;
    if ( v8 )
      break;
    lambda_9dfba9af7cc45261ed6c8b6351a31a78_::operator()(a3);
  }
  return (unsigned int)v7;
}
