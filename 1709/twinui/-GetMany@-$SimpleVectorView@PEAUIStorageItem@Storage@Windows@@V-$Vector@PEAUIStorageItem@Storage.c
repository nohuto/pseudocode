/*
 * XREFs of ?GetMany@?$SimpleVectorView@PEAUIStorageItem@Storage@Windows@@V?$Vector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIStorageItem@Storage@5@PEAI@Z @ 0x180268FD0
 * Callers:
 *     <none>
 * Callees:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_IUnknown_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_IUnknown_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IUnknown_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_IUnknown_____ptr64_0_1_0____XWinRT::IntVersionTag_::Do__lambda_3a09bb0000f1c93f2576b322b958cebb___lambda_1c843a226581ef40e7941feac8366515___ @ 0x180267FA4 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vector_IUnknown_.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,XWinRT::IntVersionTag,1>::GetMany(
        Windows::Foundation::Collections::Internal::SimpleVectorView<IUnknown *,Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,XWinRT::IntVersionTag,1> *this,
        unsigned int startIndex,
        unsigned int capacity,
        IUnknown **value,
        unsigned int *actual)
{
  __int64 v5; // rdx
  Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0> > *ptr; // rdx
  _QWORD v8[2]; // [rsp+20h] [rbp-40h] BYREF
  Windows::Foundation::Collections::Internal::SimpleVectorView<IUnknown *,Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,XWinRT::IntVersionTag,1>::GetMany::__l2::<lambda_1c843a226581ef40e7941feac8366515> undoFunctor; // [rsp+30h] [rbp-30h] BYREF
  unsigned int *v10; // [rsp+40h] [rbp-20h]
  IUnknown ***v11; // [rsp+48h] [rbp-18h]
  unsigned int **p_actual; // [rsp+50h] [rbp-10h]
  unsigned int v13; // [rsp+78h] [rbp+18h] BYREF
  unsigned int v14; // [rsp+80h] [rbp+20h] BYREF
  IUnknown **v15; // [rsp+88h] [rbp+28h] BYREF

  v15 = value;
  v14 = capacity;
  v13 = startIndex;
  v5 = 0LL;
  if ( capacity )
  {
    while ( 1 )
    {
      value[v5] = 0LL;
      v5 = (unsigned int)(v5 + 1);
      if ( (unsigned int)v5 >= v14 )
        break;
      value = v15;
    }
  }
  undoFunctor.actual = (unsigned int **)this;
  *actual = 0;
  ptr = this->_spVector.ptr_;
  v8[0] = &actual;
  v8[1] = &v15;
  undoFunctor.value = (IUnknown ***)&v13;
  v10 = &v14;
  v11 = &v15;
  p_actual = &actual;
  return XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_IUnknown_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_IUnknown_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IUnknown_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_IUnknown_____ptr64_0_1_0____XWinRT::IntVersionTag_::Do__lambda_3a09bb0000f1c93f2576b322b958cebb___lambda_1c843a226581ef40e7941feac8366515___(
           (Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0> > *)&this->_checker,
           (const Windows::Foundation::Collections::Internal::SimpleVectorView<IUnknown *,Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,XWinRT::IntVersionTag,1>::GetMany::__l2::<lambda_3a09bb0000f1c93f2576b322b958cebb> *)ptr,
           &undoFunctor,
           (__int64)v8);
}
