/*
 * XREFs of XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_5230313421a5fe7032fad3a956106e58___lambda_b1525447a3cb411df713008b2f581e93___ @ 0x18044ED0C
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_______ptr64_CCaseInsensitiveStringEqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING_______ptr64__Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_______ptr64_0_1_0____XWinRT::IntVersionTag_::Do__lambda_7045b2a836e7b8ca443a3fd9e636f444___lambda_b1525447a3cb411df713008b2f581e93___ @ 0x18044EF5C (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_18044EF5C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     _lambda_e86ec6ab8258526a6d2461c576f8b329_::operator() @ 0x1803ACE2C (_lambda_e86ec6ab8258526a6d2461c576f8b329_--operator().c)
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_5230313421a5fe7032fad3a956106e58___lambda_b1525447a3cb411df713008b2f581e93___(
        unsigned int *pValue,
        const Windows::Foundation::Collections::Internal::SimpleVectorIterator<HSTRING__ *,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,XWinRT::IntVersionTag,1>::GetMany::__l2::<lambda_7045b2a836e7b8ca443a3fd9e636f444>::()::__l2::<lambda_5230313421a5fe7032fad3a956106e58> *op,
        const Windows::Foundation::Collections::Internal::SimpleVectorIterator<HSTRING__ *,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,XWinRT::IntVersionTag,1>::GetMany::__l2::<lambda_b1525447a3cb411df713008b2f581e93> *undo)
{
  volatile signed __int32 v3; // edi
  int v7; // r8d
  bool v8; // zf
  signed __int32 v9; // eax

  v3 = *pValue;
  while ( 1 )
  {
    v7 = (*op->pThis)->_spVector.ptr_->GetMany((*op->pThis)->_spVector.ptr_, v3, *op->capacity, *op->value, *op->actual);
    if ( v7 < 0 )
      break;
    v9 = _InterlockedCompareExchange((volatile signed __int32 *)pValue, v3 + **op->actual, v3);
    v8 = v3 == v9;
    v3 = v9;
    if ( v8 )
      break;
    lambda_e86ec6ab8258526a6d2461c576f8b329_::operator()((__int64)undo);
  }
  return (unsigned int)v7;
}
