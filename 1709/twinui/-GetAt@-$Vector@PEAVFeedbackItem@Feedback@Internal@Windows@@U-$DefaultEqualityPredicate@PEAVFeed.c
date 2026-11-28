/*
 * XREFs of ?GetAt@?$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIFeedbackItem@Feedback@25@@Z @ 0x180268920
 * Callers:
 *     <none>
 * Callees:
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x18001D6B8 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180058250 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x1802197F8 (-Release@ReferencedGitCookie@-$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEA.c)
 *     ??$Construct@UIFeedbackItem@Feedback@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV?$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@1@V231@@Z @ 0x180267DBC (--$Construct@UIFeedbackItem@Feedback@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV-.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QEAAJPEAPEAUIFeedbackItem@Feedback@Internal@Windows@@@Z @ 0x180269D50 (-Localize@ReferencedGitCookie@-$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::FeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>>::GetAt(
        Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::FeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0> > *this,
        unsigned int index,
        Windows::Storage::IStorageFolder **returnValue)
{
  __int64 v4; // r15
  XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IFeedbackItem>::ReferencedGitCookie *pRefCookie; // rdi
  bool fGit; // r14
  HRESULT v8; // ebx
  HRESULT v9; // eax
  XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IFeedbackItem> temp; // [rsp+20h] [rbp-48h] BYREF
  __m128i v12; // [rsp+30h] [rbp-38h] BYREF
  XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireRead> acquired; // [rsp+40h] [rbp-28h] BYREF
  HRESULT hr; // [rsp+70h] [rbp+8h] BYREF

  *returnValue = 0LL;
  v4 = index;
  pRefCookie = 0LL;
  fGit = 0;
  temp._pRefCookie = 0LL;
  temp._fGit = 0;
  XWinRT::SerializingLockPolicy::Read(&acquired, &this->_comLock, &hr);
  v8 = hr;
  if ( hr >= 0 )
  {
    if ( (unsigned int)v4 >= this->_uSize )
    {
      v8 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v8 >= 0 )
    {
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(returnValue);
      v12 = (__m128i)this->_paT[v4];
      v9 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::Internal::Feedback::IFeedbackItem>(
             (XWinRT::detail::GitStorageType<IUnknown> *)&temp,
             &v12);
      fGit = temp._fGit;
      v8 = v9;
      pRefCookie = temp._pRefCookie;
    }
  }
  if ( acquired._pLock )
  {
    if ( acquired._pLock->kind == Kind_StaReentrancy )
      --acquired._pLock->asSrl._val;
    else
      ReleaseSRWLockShared((PSRWLOCK)&acquired._pLock->8);
  }
  if ( v8 >= 0 )
  {
    *returnValue = 0LL;
    v8 = 0;
    if ( fGit )
    {
      v8 = XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IFeedbackItem>::ReferencedGitCookie::Localize(
             pRefCookie,
             (Windows::Internal::Feedback::IFeedbackItem **)returnValue);
      if ( v8 >= 0 )
        XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Release((XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *)pRefCookie);
    }
    else
    {
      *returnValue = (Windows::Storage::IStorageFolder *)pRefCookie;
    }
  }
  return (unsigned int)v8;
}
