/*
 * XREFs of XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_cd93862d80a12a0e65287760609d2c78___lambda_03163ad15d62c69bb173ac50ef464eb2___ @ 0x1802306AC
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_______ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING_______ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING_______ptr64__Windows::Foundation::Collections::Internal::DefaultVectorOptions_HSTRING_______ptr64____XWinRT::IntVersionTag_::Do__lambda_c947de0de96adcfb534a8824e12d1f2b___lambda_03163ad15d62c69bb173ac50ef464eb2___ @ 0x180230A40 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_180230A40.c)
 * Callees:
 *     _lambda_cd93862d80a12a0e65287760609d2c78_::operator() @ 0x180230F00 (_lambda_cd93862d80a12a0e65287760609d2c78_--operator().c)
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_cd93862d80a12a0e65287760609d2c78___lambda_03163ad15d62c69bb173ac50ef464eb2___(
        unsigned int *pValue,
        const Windows::Foundation::Collections::Internal::SimpleVectorIterator<HSTRING__ *,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<HSTRING__ *> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,XWinRT::IntVersionTag,0>::MoveNext::__l2::<lambda_c947de0de96adcfb534a8824e12d1f2b>::()::__l2::<lambda_cd93862d80a12a0e65287760609d2c78> *op,
        const Windows::Foundation::Collections::Internal::SimpleVectorIterator<HSTRING__ *,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<HSTRING__ *> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,XWinRT::IntVersionTag,0>::MoveNext::__l2::<lambda_03163ad15d62c69bb173ac50ef464eb2> *undo)
{
  unsigned __int32 v3; // edi
  unsigned int v5; // ebp
  int v7; // r9d
  bool v8; // zf
  signed __int32 v9; // eax
  unsigned int newValue; // [rsp+30h] [rbp+8h]

  v3 = *pValue;
  v5 = (unsigned int)op;
  while ( 1 )
  {
    v7 = lambda_cd93862d80a12a0e65287760609d2c78_::operator()(v5, (unsigned int *)v3);
    if ( v7 < 0 )
      break;
    v9 = _InterlockedCompareExchange((volatile signed __int32 *)pValue, newValue, v3);
    v8 = v3 == v9;
    v3 = v9;
    if ( v8 )
      break;
    **undo->hasCurrent = 0;
  }
  return (unsigned int)v7;
}
