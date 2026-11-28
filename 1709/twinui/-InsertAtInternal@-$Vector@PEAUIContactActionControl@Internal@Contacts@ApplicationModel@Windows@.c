/*
 * XREFs of ?InsertAtInternal@?$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIContactActionControl@2Contacts@ApplicationModel@5@_N@Z @ 0x180218F48
 * Callers:
 *     ?Append@?$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIContactActionControl@2Contacts@ApplicationModel@5@@Z @ 0x180217930 (-Append@-$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U-$Defaul.c)
 *     ?InsertAt@?$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIContactActionControl@2Contacts@ApplicationModel@5@@Z @ 0x180218F40 (-InsertAt@-$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U-$Defa.c)
 * Callees:
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x18001D768 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$?0PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@?$AutoValue@V?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@PEAJ@Z @ 0x180215944 (--$-0PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@-$AutoValue@V-$GitSt.c)
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x180216E68 (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x18021750C (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@345@W4CollectionChange@345@I@Z @ 0x180219628 (-RaiseEvent@-$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Win.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x1802197F8 (-Release@ReferencedGitCookie@-$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEA.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x18021AD00 (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 *     ?ResizeStorage@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AEAAJI@Z @ 0x180225188 (-ResizeStorage@-$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *,1,1,0>>::InsertAtInternal(
        Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *,1,1,0> > *this,
        unsigned int index,
        Windows::ApplicationModel::Contacts::Internal::IContactActionControl *value,
        bool fLast)
{
  int v7; // ebx
  XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie *pRefCookie; // rsi
  XWinRT::detail::ReentrancyGuard<1> *v9; // rax
  unsigned int uCapacity; // r9d
  int v11; // edx
  unsigned int uSize; // eax
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *> > v13; // xmm0
  XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl> *paT; // rax
  XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl> *v15; // rax
  HRESULT hr; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v18; // [rsp+34h] [rbp-4Ch]
  unsigned int v19; // [rsp+38h] [rbp-48h]
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *> > sNewValue; // [rsp+40h] [rbp-40h] BYREF
  XWinRT::detail::ReentrancyGuard<1> guard; // [rsp+50h] [rbp-30h] BYREF
  XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireWrite> acquired; // [rsp+60h] [rbp-20h] BYREF
  XWinRT::detail::ReentrancyGuard<1> v23; // [rsp+70h] [rbp-10h] BYREF
  Windows::ApplicationModel::Contacts::Internal::IContactActionControl *v24; // [rsp+B0h] [rbp+30h] BYREF

  v24 = value;
  hr = 0;
  guard._pGuard = 0LL;
  guard._hr = -2147483627;
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::AutoValue<XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>(
    &sNewValue,
    &v24,
    &hr);
  v7 = hr;
  if ( hr < 0 )
  {
    pRefCookie = sNewValue._value._pRefCookie;
    goto LABEL_31;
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
      hr = v7;
      if ( v7 >= 0 )
      {
        XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(&v23, this->_listeners, &this->_reentrancyGuard);
        XWinRT::detail::ReentrancyGuard<1>::operator=(&guard, v9);
        hr = XWinRT::detail::ReentrancyGuard<1>::hr(&guard);
        v7 = hr;
        if ( hr >= 0 )
        {
          uCapacity = this->_uCapacity;
          if ( this->_uSize + 1 > uCapacity )
          {
            v11 = 1;
            v19 = uCapacity + 1;
            v18 = (uCapacity >> 1) + uCapacity;
            if ( uCapacity + 1 <= v18 )
              v11 = uCapacity >> 1;
            v7 = Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::ResizeStorage(
                   (Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0> > *)this,
                   uCapacity + v11);
            hr = v7;
          }
          if ( v7 >= 0 )
          {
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
              hr = -2147418113;
            }
            if ( v7 >= 0 )
            {
              v13 = sNewValue;
              paT = this->_paT;
              pRefCookie = 0LL;
              sNewValue._value._fGit = 0;
              paT[index] = v13._value;
              v15 = this->_paT;
              ++this->_uSize;
              ++this->_iVersion;
              if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128((__m128i)v15[index], 8)) )
                ++this->_uDemandCopy;
              goto LABEL_8;
            }
          }
        }
      }
    }
    else
    {
      v7 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      hr = -2147483637;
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
    acquired._pLock = 0LL;
  }
  if ( v7 >= 0 )
  {
    v7 = Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>::RaiseEvent(
           &guard,
           (Windows::Internal::GitEventSource<Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Microsoft::WRL::InvokeModeOptions<-2> > *)&this->_evtVectorChanged,
           (Windows::Foundation::Collections::IObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *> *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Foundation::Collections::IObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *> > & -(__int64)(this != 0LL)),
           CollectionChange_ItemInserted,
           index);
    hr = v7;
  }
LABEL_31:
  if ( sNewValue._value._fGit )
  {
    XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Release((XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *)pRefCookie);
  }
  else if ( pRefCookie )
  {
    (*(void (__fastcall **)(XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie *))(*(_QWORD *)pRefCookie + 16LL))(pRefCookie);
  }
  sNewValue._value._pRefCookie = 0LL;
  sNewValue._value._fGit = 0;
  if ( guard._pGuard )
    *guard._pGuard = 0;
  return (unsigned int)v7;
}
