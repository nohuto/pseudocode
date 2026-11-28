/*
 * XREFs of ?SetShareHistory@CSettingsManager@@QEAAJ_N@Z @ 0x18022C960
 * Callers:
 *     ?SetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJH@Z @ 0x180214B50 (-SetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJH@Z.c)
 * Callees:
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x180038E60 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ @ 0x18021F690 (-ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ.c)
 *     Template_qq @ 0x18022CEA0 (Template_qq.c)
 */

__int64 __fastcall CSettingsManager::SetShareHistory(CSettingsManager *this, bool fShareHistory)
{
  signed int v4; // ebx
  unsigned __int64 v5; // rcx
  CConnectedSearchTransport *v6; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwCookieDeletedAndDoNotPersonalize; // [rsp+40h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_ShareHistorySettingEntry);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&srwCookieDeletedAndDoNotPersonalize,
    &this->_srwShareHistoryLock.SRWLock_);
  this->_fShareHistory = fShareHistory;
  this->_fShareHistoryUsingDefault = 0;
  v4 = SHRegSetBOOL(
         (HKEY__ *)0xFFFFFFFF80000001LL,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         L"ConnectedSearchShareHistory",
         fShareHistory);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwCookieDeletedAndDoNotPersonalize);
  if ( v4 >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
      (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&srwCookieDeletedAndDoNotPersonalize,
      &this->_srwCookieDeletedAndDoNotPersonalizeLock.SRWLock_);
    if ( fShareHistory )
    {
      if ( this->_fCookieDeletedAndDoNotPersonalize )
      {
        v4 = CConnectedSearchTransport::ClearAllCookies(v6);
        if ( v4 >= 0 )
        {
          v4 = SHRegSetBOOL(
                 (HKEY__ *)0xFFFFFFFF80000001LL,
                 L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
                 L"ConnectedSearchAnonymousMode",
                 0);
          if ( v4 >= 0 )
            this->_fCookieDeletedAndDoNotPersonalize = 0;
        }
      }
    }
    else if ( !this->_fCookieDeletedAndDoNotPersonalize )
    {
      v4 = CConnectedSearchTransport::ClearAllCookies(v6);
      if ( v4 >= 0 )
      {
        v4 = SHRegSetBOOL(
               (HKEY__ *)0xFFFFFFFF80000001LL,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
               L"ConnectedSearchAnonymousMode",
               1);
        if ( v4 >= 0 )
          this->_fCookieDeletedAndDoNotPersonalize = 1;
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwCookieDeletedAndDoNotPersonalize);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    Template_qq(v5, &ConnectedSearch_ShareHistorySettingExit, fShareHistory, v4);
  return (unsigned int)v4;
}
