/*
 * XREFs of ?GetMany@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultVectorOptions@PEAUHSTRING__@@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@PEAI@Z @ 0x180379DB0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_e86ec6ab8258526a6d2461c576f8b329_::operator() @ 0x1803776E8 (_lambda_e86ec6ab8258526a6d2461c576f8b329_--operator().c)
 *     _lambda_d67be7846df7ccea9791cb887d7812cf_::operator() @ 0x180377758 (_lambda_d67be7846df7ccea9791cb887d7812cf_--operator().c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorIterator<HSTRING__ *,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<HSTRING__ *>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,XWinRT::IntVersionTag,0>::GetMany(
        Windows::Foundation::Collections::Internal::SimpleVectorIterator<HSTRING__ *,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<HSTRING__ *> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,XWinRT::IntVersionTag,0> *this,
        unsigned int capacity,
        HSTRING__ **value,
        unsigned int *actual)
{
  __int64 i; // rcx
  int hrInvalid; // ebx
  Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<HSTRING__ *> > *ptr; // r15
  bool v8; // zf
  volatile signed __int32 *p_uIndex; // rsi
  unsigned __int32 v10; // r14d
  signed __int32 v11; // eax
  Windows::Foundation::Collections::Internal::SimpleVectorIterator<HSTRING__ *,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<HSTRING__ *> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,XWinRT::IntVersionTag,0> *v13; // [rsp+20h] [rbp-48h] BYREF
  Windows::Foundation::Collections::Internal::SimpleVectorIterator<HSTRING__ *,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<HSTRING__ *> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,XWinRT::IntVersionTag,0>::GetMany::__l2::<lambda_ba6873e9c6fa6bc7ab9d5c6a27192638> undoFn; // [rsp+28h] [rbp-40h] BYREF
  unsigned int uIndex[2]; // [rsp+38h] [rbp-30h] BYREF
  unsigned int *v16; // [rsp+40h] [rbp-28h]
  HSTRING__ ***v17; // [rsp+48h] [rbp-20h]
  unsigned int **v18; // [rsp+50h] [rbp-18h]
  signed __int32 v19; // [rsp+A0h] [rbp+38h] BYREF
  unsigned int v20; // [rsp+A8h] [rbp+40h] BYREF
  HSTRING__ **v21; // [rsp+B0h] [rbp+48h] BYREF
  unsigned int *v22; // [rsp+B8h] [rbp+50h] BYREF

  v22 = actual;
  v21 = value;
  v20 = capacity;
  *actual = 0;
  for ( i = 0LL; (unsigned int)i < v20; i = (unsigned int)(i + 1) )
    v21[i] = 0LL;
  hrInvalid = this->_checker._hrInvalid;
  ptr = this->_spVector.ptr_;
  undoFn.actual = &v22;
  undoFn.value = &v21;
  if ( hrInvalid >= 0 )
  {
    v8 = !this->_atomicUpdater._fSta;
    *(_QWORD *)uIndex = &v13;
    p_uIndex = (volatile signed __int32 *)&this->_uIndex;
    v13 = this;
    v16 = &v20;
    v17 = &v21;
    v18 = &v22;
    if ( v8 )
    {
      v10 = *p_uIndex;
      while ( 1 )
      {
        hrInvalid = lambda_d67be7846df7ccea9791cb887d7812cf_::operator()((__int64)uIndex, (unsigned int *)v10, &v19);
        if ( hrInvalid < 0 )
          break;
        v11 = _InterlockedCompareExchange(p_uIndex, v19, v10);
        v8 = v10 == v11;
        v10 = v11;
        if ( v8 )
          break;
        lambda_e86ec6ab8258526a6d2461c576f8b329_::operator()((__int64)&undoFn);
      }
    }
    else
    {
      hrInvalid = lambda_d67be7846df7ccea9791cb887d7812cf_::operator()(
                    (__int64)uIndex,
                    (unsigned int *)*(unsigned int *)p_uIndex,
                    &this->_uIndex);
    }
    if ( this->_checker._version._iVersion != ptr->_iVersion )
    {
      this->_checker._hrInvalid = -2147483636;
      if ( hrInvalid < 0 )
      {
        RoTransformError((unsigned int)hrInvalid, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        lambda_e86ec6ab8258526a6d2461c576f8b329_::operator()((__int64)&undoFn);
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError((unsigned int)hrInvalid, 0LL);
  }
  return (unsigned int)hrInvalid;
}
