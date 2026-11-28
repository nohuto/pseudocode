/*
 * XREFs of ?ReplaceAll@?$Vector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIStorageItem@Storage@5@@Z @ 0x1801CCB00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ @ 0x1801C2418 (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ.c)
 *     ?Initialize@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEAAJPEAUIStorageItem@Storage@Windows@@@Z @ 0x1801CA0F8 (-Initialize@-$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEAAJPEAUIStorageIte.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1801CEE10 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x1802DDF60 (-Release@ReferencedGitCookie@-$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEA.c)
 *     ?RaiseEvent@?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Collections@Foundation@Windows@@SAJZZ @ 0x180452A8C (-RaiseEvent@-$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Col.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0>>::ReplaceAll(
        Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0> > *this,
        unsigned int count,
        Windows::Storage::IStorageItem **value)
{
  XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem> *v3; // rsi
  unsigned int v4; // r15d
  unsigned int v6; // r13d
  int v9; // ebx
  __int64 v10; // rbp
  XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem> *v11; // rdi
  Windows::Storage::IStorageItem *v12; // rdx
  unsigned int uSize; // eax
  XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem> *paT; // rax
  XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem> *v15; // rdi
  XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *pRefCookie; // rcx
  XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireWrite> acquired; // [rsp+30h] [rbp-38h] BYREF
  HRESULT guard; // [rsp+88h] [rbp+20h] OVERLAPPED BYREF

  guard = 0;
  v3 = 0LL;
  v4 = 0;
  v6 = 0;
  if ( count )
  {
    v3 = (XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem> *)malloc(16LL * count);
    if ( !v3 )
      return (unsigned int)-2147024882;
    v4 = count;
  }
  v10 = 0LL;
  if ( v4 )
  {
    v11 = v3;
    while ( 1 )
    {
      v12 = *value;
      if ( v11 )
      {
        v11->_pRefCookie = 0LL;
        v11->_fGit = 0;
      }
      guard = XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::Initialize(v11, v12);
      v9 = guard;
      if ( guard < 0 )
        break;
      if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v11, 8)) )
        ++v6;
      v10 = (unsigned int)(v10 + 1);
      ++value;
      ++v11;
      if ( (unsigned int)v10 >= v4 )
        goto LABEL_13;
    }
  }
  else
  {
LABEL_13:
    XWinRT::SerializingLockPolicy::Write(&acquired, &this->_comLock, &guard);
    v9 = guard;
    if ( guard >= 0 )
    {
      XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((XWinRT::detail::ReentrancyGuard<0> *)&guard);
      uSize = this->_uSize;
      v9 = 0;
      this->_uSize = v10;
      v10 = uSize;
      this->_uCapacity = v4;
      this->_uDemandCopy = v6;
      paT = this->_paT;
      this->_paT = v3;
      v3 = paT;
      ++this->_iVersion;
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
  if ( v3 )
  {
    if ( (_DWORD)v10 )
    {
      v15 = v3;
      do
      {
        pRefCookie = (XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *)v15->_pRefCookie;
        if ( v15->_fGit )
        {
          XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Release(pRefCookie);
        }
        else if ( pRefCookie )
        {
          (*(void (__fastcall **)(XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *))(*(_QWORD *)pRefCookie + 16LL))(pRefCookie);
        }
        v15->_pRefCookie = 0LL;
        v15->_fGit = 0;
        ++v15;
        --v10;
      }
      while ( v10 );
    }
    free(v3);
  }
  if ( v9 >= 0 )
    return (unsigned int)Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>::RaiseEvent(
                           (unsigned __int8)guard,
                           *(_BYTE *)&this->_evtVectorChanged,
                           this,
                           0LL,
                           0LL);
  return (unsigned int)v9;
}
