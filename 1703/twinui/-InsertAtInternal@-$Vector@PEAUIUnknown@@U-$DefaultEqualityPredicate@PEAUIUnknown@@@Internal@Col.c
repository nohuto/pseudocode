/*
 * XREFs of ?InsertAtInternal@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIUnknown@@_N@Z @ 0x1802877D8
 * Callers:
 *     ?AddObject@CAgileEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z @ 0x180286610 (-AddObject@CAgileEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Append@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIUnknown@@@Z @ 0x180286630 (-Append@-$Vector@PEAUIUnknown@@U-$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@F.c)
 *     ?InsertAt@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIUnknown@@@Z @ 0x1802877D0 (-InsertAt@-$Vector@PEAUIUnknown@@U-$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ @ 0x1801C2418 (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1801CEE10 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ?ResizeStorage@?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@AEAAJI@Z @ 0x1802852E8 (-ResizeStorage@-$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U-$DefaultEqualityPredicate@PEA.c)
 *     ??$?0PEAUIUnknown@@@?$AutoValue@V?$GitStorageType@UIUnknown@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUIUnknown@@PEAJ@Z @ 0x18028591C (--$-0PEAUIUnknown@@@-$AutoValue@V-$GitStorageType@UIUnknown@@@detail@XWinRT@@U-$DefaultLifetimeT.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x1802DDF60 (-Release@ReferencedGitCookie@-$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEA.c)
 *     ?RaiseEvent@?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Collections@Foundation@Windows@@SAJZZ @ 0x180452A8C (-RaiseEvent@-$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Col.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>::InsertAtInternal(
        Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0> > *this,
        unsigned int index,
        IUnknown *value,
        bool fLast)
{
  int v7; // ebx
  XWinRT::detail::GitStorageType<IUnknown>::ReferencedGitCookie *pRefCookie; // rsi
  unsigned int uCapacity; // ecx
  unsigned int v10; // edx
  unsigned int uSize; // eax
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<IUnknown>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *> > v12; // xmm0
  XWinRT::detail::GitStorageType<IUnknown> *paT; // rax
  XWinRT::detail::GitStorageType<IUnknown> *v14; // rax
  XWinRT::detail::ReentrancyGuard<0> guard; // [rsp+30h] [rbp-30h] BYREF
  HRESULT hr; // [rsp+34h] [rbp-2Ch] BYREF
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<IUnknown>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *> > sNewValue; // [rsp+38h] [rbp-28h] BYREF
  XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireWrite> acquired; // [rsp+48h] [rbp-18h] BYREF
  IUnknown *v20; // [rsp+90h] [rbp+30h] BYREF

  v20 = value;
  hr = 0;
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<IUnknown>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>>::AutoValue<XWinRT::detail::GitStorageType<IUnknown>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>>(
    &sNewValue,
    &v20,
    &hr);
  v7 = hr;
  if ( hr < 0 )
  {
    pRefCookie = sNewValue._value._pRefCookie;
    goto LABEL_28;
  }
  XWinRT::SerializingLockPolicy::Write(&acquired, &this->_comLock, &hr);
  v7 = hr;
  if ( hr >= 0 )
  {
    if ( fLast )
      index = this->_uSize;
    if ( index <= this->_uSize )
    {
      if ( this->_uSize >= 0x7FFFFFFF )
        v7 = -2147024882;
      if ( v7 >= 0 )
      {
        XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>(&guard);
        v7 = 0;
        uCapacity = this->_uCapacity;
        if ( this->_uSize + 1 <= uCapacity )
          goto LABEL_18;
        v10 = uCapacity + (uCapacity >> 1);
        if ( uCapacity + 1 > v10 )
          v10 = uCapacity + 1;
        v7 = Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0>>::ResizeStorage(
               (Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0> > *)this,
               v10);
        if ( v7 >= 0 )
        {
LABEL_18:
          uSize = this->_uSize;
          if ( index < uSize
            && memmove_s(
                 &this->_paT[index + 1],
                 16LL * (this->_uCapacity - index - 1),
                 &this->_paT[index],
                 16LL * (uSize - index)) )
          {
            v7 = -2147418113;
            RoOriginateError(2147549183LL, 0LL);
          }
          if ( v7 >= 0 )
          {
            v12 = sNewValue;
            paT = this->_paT;
            pRefCookie = 0LL;
            sNewValue._value._fGit = 0;
            paT[index] = v12._value;
            v14 = this->_paT;
            ++this->_uSize;
            ++this->_iVersion;
            if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128((__m128i)v14[index], 8)) )
              ++this->_uDemandCopy;
            goto LABEL_8;
          }
        }
      }
    }
    else
    {
      v7 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
  }
  pRefCookie = sNewValue._value._pRefCookie;
LABEL_8:
  if ( acquired._pLock )
  {
    if ( acquired._pLock->kind == Kind_StaReentrancy )
      acquired._pLock->asSrl._val += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)&acquired._pLock->8);
  }
  if ( v7 >= 0 )
    v7 = Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>::RaiseEvent(
           *(unsigned __int8 *)&guard,
           *(_BYTE *)&this->_evtVectorChanged,
           this,
           1LL,
           index);
LABEL_28:
  if ( sNewValue._value._fGit )
  {
    XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Release((XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *)pRefCookie);
  }
  else if ( pRefCookie )
  {
    (*(void (__fastcall **)(XWinRT::detail::GitStorageType<IUnknown>::ReferencedGitCookie *))(*(_QWORD *)pRefCookie
                                                                                            + 16LL))(pRefCookie);
  }
  return (unsigned int)v7;
}
