/*
 * XREFs of ?SetAt@?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x1802DE580
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ @ 0x1801C2418 (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1801CEE10 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ??$?0PEAUIJumpListItem@StartScreen@UI@Windows@@@?$AutoValue@V?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUIJumpListItem@StartScreen@UI@Windows@@PEAJ@Z @ 0x1802D7914 (--$-0PEAUIJumpListItem@StartScreen@UI@Windows@@@-$AutoValue@V-$GitStorageType@UIJumpListItem@Sta.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x1802DDF60 (-Release@ReferencedGitCookie@-$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEA.c)
 *     ?RaiseEvent@?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Collections@Foundation@Windows@@SAJZZ @ 0x180452A8C (-RaiseEvent@-$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Col.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0>>::SetAt(
        Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0> > *this,
        unsigned int index,
        Windows::UI::StartScreen::IJumpListItem *value)
{
  __int64 v3; // r12
  XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *v5; // r14
  int v6; // ebx
  XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *pRefCookie; // rsi
  XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem> sOldValue; // [rsp+40h] [rbp-40h]
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *> > sNewValue; // [rsp+50h] [rbp-30h] BYREF
  XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem> tTmp; // [rsp+60h] [rbp-20h] BYREF
  XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireWrite> acquired; // [rsp+70h] [rbp-10h] BYREF
  Windows::UI::StartScreen::IJumpListItem *v13; // [rsp+D0h] [rbp+50h] BYREF
  HRESULT guard; // [rsp+D8h] [rbp+58h] OVERLAPPED BYREF

  v13 = value;
  v3 = index;
  guard = 0;
  v5 = 0LL;
  sOldValue._fGit = 0;
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>>::AutoValue<XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>>(
    &sNewValue,
    &v13,
    &guard);
  v6 = guard;
  if ( guard < 0 )
  {
    pRefCookie = sNewValue._value._pRefCookie;
    goto LABEL_19;
  }
  XWinRT::SerializingLockPolicy::Write(&acquired, &this->_comLock, &guard);
  v6 = guard;
  if ( guard >= 0 )
  {
    if ( (unsigned int)v3 >= this->_uSize )
    {
      v6 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v6 >= 0 )
    {
      XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((XWinRT::detail::ReentrancyGuard<0> *)&guard);
      v6 = 0;
      tTmp._pRefCookie = 0LL;
      tTmp._fGit = 0;
      if ( !memmove_s(&tTmp, 0x10uLL, &this->_paT[v3], 0x10uLL) )
      {
        this->_paT[v3] = sNewValue._value;
        pRefCookie = 0LL;
        sNewValue._value._pRefCookie = 0LL;
        sNewValue._value._fGit = 0;
        ++this->_iVersion;
        sOldValue = tTmp;
        if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128((__m128i)this->_paT[v3], 8)) )
          ++this->_uDemandCopy;
        v5 = sOldValue._pRefCookie;
        if ( tTmp._fGit )
          --this->_uDemandCopy;
        goto LABEL_13;
      }
      v6 = -2147418113;
      RoOriginateError(2147549183LL, 0LL);
    }
  }
  pRefCookie = sNewValue._value._pRefCookie;
LABEL_13:
  if ( acquired._pLock )
  {
    if ( acquired._pLock->kind == Kind_StaReentrancy )
      acquired._pLock->asSrl._val += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)&acquired._pLock->8);
    acquired._pLock = 0LL;
  }
LABEL_19:
  if ( sNewValue._value._fGit )
  {
    XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Release(pRefCookie);
  }
  else if ( pRefCookie )
  {
    (*(void (__fastcall **)(XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *))(*(_QWORD *)pRefCookie + 16LL))(pRefCookie);
  }
  sNewValue._value._fGit = 0;
  sNewValue._value._pRefCookie = 0LL;
  if ( sOldValue._fGit )
  {
    XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Release(v5);
  }
  else if ( v5 )
  {
    (*(void (__fastcall **)(XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( v6 >= 0 )
    return (unsigned int)Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>::RaiseEvent(
                           (unsigned __int8)guard,
                           *(_BYTE *)&this->_evtVectorChanged,
                           this,
                           3LL,
                           (_DWORD)v3);
  return (unsigned int)v6;
}
