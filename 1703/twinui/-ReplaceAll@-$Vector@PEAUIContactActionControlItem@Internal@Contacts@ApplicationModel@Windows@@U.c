/*
 * XREFs of ?ReplaceAll@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@@Z @ 0x180242140
 * Callers:
 *     <none>
 * Callees:
 *     free_0 @ 0x1800FECFE (free_0.c)
 *     malloc_0 @ 0x1800FED04 (malloc_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1801CEE10 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x180233E2C (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x1802344D8 (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@345@W4CollectionChange@345@I@Z @ 0x180236684 (-RaiseEvent@-$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Win.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x180237AC4 (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 *     ?Initialize@?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAJPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x180241710 (-Initialize@-$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windo.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x1802DDF60 (-Release@ReferencedGitCookie@-$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEA.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::ReplaceAll(
        Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0> > *this,
        unsigned int count,
        Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem **value)
{
  volatile int *pGuard; // r12
  unsigned int v4; // edi
  XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem> *v6; // rsi
  unsigned int v7; // r13d
  Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem **v8; // rax
  HRESULT v10; // ebx
  __int64 v11; // r15
  XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem> *v12; // rdi
  Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *v13; // rdx
  XWinRT::detail::ReentrancyGuard<1> *v14; // rax
  HRESULT v15; // eax
  unsigned int uSize; // eax
  XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem> *paT; // rax
  XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem> *v18; // rdi
  XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *pRefCookie; // rcx
  unsigned int v21; // [rsp+30h] [rbp-40h]
  XWinRT::detail::ReentrancyGuard<1> guard; // [rsp+38h] [rbp-38h] BYREF
  XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireWrite> acquired; // [rsp+48h] [rbp-28h] BYREF
  XWinRT::detail::ReentrancyGuard<1> v24; // [rsp+58h] [rbp-18h] BYREF
  Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem **v25; // [rsp+C0h] [rbp+50h]
  HRESULT hr; // [rsp+C8h] [rbp+58h] BYREF

  v25 = value;
  hr = 0;
  pGuard = 0LL;
  v4 = 0;
  v6 = 0LL;
  guard._hr = -2147483627;
  v7 = 0;
  guard._pGuard = 0LL;
  v21 = 0;
  v8 = value;
  if ( count )
  {
    v6 = (XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem> *)malloc_0(16LL * count);
    if ( !v6 )
      return (unsigned int)-2147024882;
    v8 = v25;
    v7 = count;
  }
  v11 = 0LL;
  if ( v7 )
  {
    v12 = v6;
    while ( 1 )
    {
      v13 = *v8;
      if ( v12 )
      {
        v12->_pRefCookie = 0LL;
        v12->_fGit = 0;
      }
      hr = XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::Initialize(
             v12,
             v13);
      v10 = hr;
      if ( hr < 0 )
        break;
      if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v12, 8)) )
        ++v21;
      v11 = (unsigned int)(v11 + 1);
      v8 = v25 + 1;
      ++v12;
      ++v25;
      if ( (unsigned int)v11 >= v7 )
      {
        v4 = v21;
        goto LABEL_14;
      }
    }
  }
  else
  {
LABEL_14:
    XWinRT::SerializingLockPolicy::Write(&acquired, &this->_comLock, &hr);
    v10 = hr;
    if ( hr >= 0 )
    {
      XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(&v24, this->_listeners, &this->_reentrancyGuard);
      XWinRT::detail::ReentrancyGuard<1>::operator=(&guard, v14);
      v15 = XWinRT::detail::ReentrancyGuard<1>::hr(&guard);
      pGuard = guard._pGuard;
      v10 = v15;
      hr = v15;
      if ( v15 >= 0 )
      {
        uSize = this->_uSize;
        this->_uSize = v11;
        v11 = uSize;
        this->_uCapacity = v7;
        this->_uDemandCopy = v4;
        paT = this->_paT;
        this->_paT = v6;
        v6 = paT;
        ++this->_iVersion;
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
  }
  if ( v6 )
  {
    if ( (_DWORD)v11 )
    {
      v18 = v6;
      do
      {
        pRefCookie = (XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *)v18->_pRefCookie;
        if ( v18->_fGit )
        {
          XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Release(pRefCookie);
        }
        else if ( pRefCookie )
        {
          (*(void (__fastcall **)(XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *))(*(_QWORD *)pRefCookie + 16LL))(pRefCookie);
        }
        v18->_pRefCookie = 0LL;
        v18->_fGit = 0;
        ++v18;
        --v11;
      }
      while ( v11 );
    }
    free_0(v6);
  }
  if ( v10 >= 0 )
  {
    v10 = Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>::RaiseEvent(
            &guard,
            (Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *)&this->_evtVectorChanged,
            (Windows::Foundation::Collections::IObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *> *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Microsoft::WRL::Details::Nil>,1,0> & -(__int64)(this != 0LL)),
            CollectionChange_Reset,
            0);
    hr = v10;
  }
  if ( pGuard )
    *pGuard = 0;
  return (unsigned int)v10;
}
