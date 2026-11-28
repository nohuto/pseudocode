/*
 * XREFs of ?GetMany@?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUHSTRING__@@PEAI@Z @ 0x180451A80
 * Callers:
 *     ?GetMany@?$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@UEAAJIIPEAPEAUHSTRING__@@PEAI@Z @ 0x180451950 (-GetMany@-$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$Default.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180120DE4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1801CC530 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::GetMany(
        Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0> > *this,
        unsigned int startIndex,
        unsigned int capacity,
        HSTRING__ **value,
        unsigned int *actual)
{
  unsigned __int64 v5; // rsi
  __int64 v6; // rbx
  HSTRING *v7; // r14
  unsigned int v10; // r15d
  unsigned int uSize; // r12d
  HRESULT v12; // edi
  unsigned int i; // ecx
  XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireRead> acquired; // [rsp+20h] [rbp-48h] BYREF
  void *v16; // [rsp+70h] [rbp+8h]
  HRESULT hr; // [rsp+80h] [rbp+18h] BYREF

  v5 = capacity;
  v6 = 0LL;
  v7 = value;
  hr = 0;
  v10 = 0;
  uSize = 0;
  if ( capacity )
    memset_0(value, 0, 8LL * capacity);
  v16 = 0LL;
  *actual = 0;
  XWinRT::SerializingLockPolicy::Read(&acquired, &this->_comLock, &hr);
  if ( !this->_uDemandCopy || (v16 = operator new[](v5, &std::nothrow)) != 0LL )
  {
    v12 = hr;
  }
  else
  {
    v12 = -2147024882;
    RoOriginateError(2147942414LL, 0LL);
  }
  if ( v12 >= 0 )
  {
    uSize = this->_uSize;
    if ( startIndex > uSize )
    {
      v12 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v12 >= 0 )
    {
      if ( this->_uDemandCopy )
      {
        if ( (_DWORD)v5 )
        {
          do
          {
            if ( v10 + startIndex >= uSize )
              break;
            v12 = WindowsDuplicateString(*(&this->_paT[v10] + startIndex), &v7[v10]);
            if ( v12 < 0 )
              break;
            ++v10;
          }
          while ( v10 < (unsigned int)v5 );
        }
      }
      else if ( (_DWORD)v5 )
      {
        do
        {
          if ( (unsigned int)v6 + startIndex >= uSize )
            break;
          v12 = WindowsDuplicateString(*(&this->_paT[(unsigned int)v6] + startIndex), &v7[v6]);
          if ( v12 < 0 )
            break;
          v6 = (unsigned int)(v6 + 1);
        }
        while ( (unsigned int)v6 < (unsigned int)v5 );
      }
    }
  }
  if ( acquired._pLock )
  {
    if ( acquired._pLock->kind == Kind_StaReentrancy )
      --acquired._pLock->asSrl._val;
    else
      ReleaseSRWLockShared((PSRWLOCK)&acquired._pLock->8);
    acquired._pLock = 0LL;
  }
  if ( v12 < 0 )
  {
    if ( (_DWORD)v6 )
    {
      do
      {
        WindowsDeleteString(*v7);
        *v7++ = 0LL;
        --v6;
      }
      while ( v6 );
    }
  }
  else
  {
    if ( v10 )
    {
      for ( i = 0; i < (unsigned int)v5; ++i )
      {
        if ( i + startIndex >= uSize )
          break;
        v12 = 0;
        LODWORD(v6) = v6 + 1;
      }
    }
    *actual = v6;
  }
  operator delete(v16);
  return (unsigned int)v12;
}
