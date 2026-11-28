/*
 * XREFs of ?RemoveAtInternal@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x1802367C8
 * Callers:
 *     ?RemoveAt@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJI@Z @ 0x1802367C0 (-RemoveAt@-$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U-$.c)
 *     ?RemoveAtEnd@?$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x180242100 (-RemoveAtEnd@-$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U-$D.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1801CEE10 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x180233E2C (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x1802344D8 (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@345@W4CollectionChange@345@I@Z @ 0x180236684 (-RaiseEvent@-$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Win.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x180237AC4 (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 *     ?ResizeStorage@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AEAAJI@Z @ 0x180242340 (-ResizeStorage@-$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x1802DDF60 (-Release@ReferencedGitCookie@-$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEA.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::RemoveAtInternal(
        Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0> > *this,
        unsigned int index,
        bool fLast)
{
  XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *pRefCookie; // r14
  bool fGit; // r15
  HRESULT v8; // ebx
  XWinRT::detail::ReentrancyGuard<1> *v9; // rax
  XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem> *paT; // r9
  __m128i *v11; // r10
  unsigned int uSize; // edx
  unsigned int uCapacity; // r8d
  unsigned int v14; // ecx
  unsigned int v15; // edx
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *> > sOldValue; // [rsp+30h] [rbp-40h]
  XWinRT::detail::ReentrancyGuard<1> guard; // [rsp+40h] [rbp-30h] BYREF
  XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireWrite> acquired; // [rsp+50h] [rbp-20h] BYREF
  XWinRT::detail::ReentrancyGuard<1> v20; // [rsp+60h] [rbp-10h] BYREF
  HRESULT hr; // [rsp+A0h] [rbp+30h] BYREF

  hr = 0;
  guard._pGuard = 0LL;
  guard._hr = -2147483627;
  pRefCookie = 0LL;
  fGit = 0;
  XWinRT::SerializingLockPolicy::Write(&acquired, &this->_comLock, &hr);
  v8 = hr;
  if ( hr >= 0 )
  {
    if ( fLast )
      index = this->_uSize - 1;
    if ( index >= this->_uSize )
    {
      v8 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      hr = -2147483637;
    }
    if ( v8 >= 0 )
    {
      XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(&v20, this->_listeners, &this->_reentrancyGuard);
      XWinRT::detail::ReentrancyGuard<1>::operator=(&guard, v9);
      hr = XWinRT::detail::ReentrancyGuard<1>::hr(&guard);
      v8 = hr;
      if ( hr >= 0 )
      {
        paT = this->_paT;
        v11 = (__m128i *)&paT[index];
        if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*v11, 8)) )
          --this->_uDemandCopy;
        uSize = this->_uSize;
        sOldValue = (XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *> >)*v11;
        if ( index < uSize - 1
          && memmove_s(v11, 16LL * (uSize - index - 1), &paT[index + 1], 16LL * (uSize - index - 1)) )
        {
          v8 = -2147418113;
          RoOriginateError(2147549183LL, 0LL);
          hr = -2147418113;
        }
        if ( v8 >= 0 )
        {
          uCapacity = this->_uCapacity;
          ++this->_iVersion;
          --this->_uSize;
          v14 = uCapacity / 3;
          if ( this->_uSize < uCapacity / 3 )
          {
            v15 = uCapacity - v14;
            if ( uCapacity - 1 < uCapacity - v14 )
              v15 = uCapacity - 1;
            v8 = Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::ResizeStorage(
                   this,
                   v15);
            hr = v8;
          }
        }
        pRefCookie = (XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *)sOldValue._value._pRefCookie;
        fGit = sOldValue._value._fGit;
      }
    }
  }
  if ( acquired._pLock )
  {
    if ( acquired._pLock->kind == Kind_StaReentrancy )
      acquired._pLock->asSrl._val += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)&acquired._pLock->8);
    acquired._pLock = 0LL;
  }
  if ( fGit )
  {
    XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Release(pRefCookie);
  }
  else if ( pRefCookie )
  {
    (*(void (__fastcall **)(XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *))(*(_QWORD *)pRefCookie + 16LL))(pRefCookie);
  }
  if ( v8 >= 0 )
  {
    v8 = Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>::RaiseEvent(
           &guard,
           (Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *)&this->_evtVectorChanged,
           (Windows::Foundation::Collections::IObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *> *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Microsoft::WRL::Details::Nil>,1,0> & -(__int64)(this != 0LL)),
           CollectionChange_ItemRemoved,
           index);
    hr = v8;
  }
  if ( guard._pGuard )
    *guard._pGuard = 0;
  return (unsigned int)v8;
}
