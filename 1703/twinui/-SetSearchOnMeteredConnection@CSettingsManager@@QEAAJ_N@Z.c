/*
 * XREFs of ?SetSearchOnMeteredConnection@CSettingsManager@@QEAAJ_N@Z @ 0x18022C808
 * Callers:
 *     ?SetSearchOnMeteredConnectionSetting@CConnectedSearchShellService@@UEAAJH@Z @ 0x180214A70 (-SetSearchOnMeteredConnectionSetting@CConnectedSearchShellService@@UEAAJH@Z.c)
 * Callees:
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x180038E60 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     Template_qq @ 0x18022CEA0 (Template_qq.c)
 */

__int64 __fastcall CSettingsManager::SetSearchOnMeteredConnection(
        CSettingsManager *this,
        bool fSearchOnMeteredConnection)
{
  unsigned int v4; // esi
  unsigned int v5; // edi
  unsigned __int64 v6; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwSearchOnMeteredConnectionLock; // [rsp+30h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(
      Microsoft_Windows_Immersive_ShellHandle,
      &ConnectedSearch_SearchOnMeteredConnectionSettingEntry);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&srwSearchOnMeteredConnectionLock,
    &this->_srwSearchOnMeteredConnectionLock.SRWLock_);
  v4 = fSearchOnMeteredConnection;
  this->_fSearchOnMeteredConnection = fSearchOnMeteredConnection;
  this->_fSearchOnMeteredConnectionUsingDefault = 0;
  v5 = SHRegSetBOOL(
         (HKEY__ *)0xFFFFFFFF80000001LL,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         L"ConnectedSearchMeteredConnection",
         fSearchOnMeteredConnection);
  if ( (unsigned int)WinSqmIsOptedIn() )
    WinSqmSetDWORD(0LL, 12409LL, this->_fSearchOnMeteredConnection);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    Template_qq(v6, &ConnectedSearch_SearchOnMeteredConnectionSettingExit, v4, v5);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwSearchOnMeteredConnectionLock);
  return v5;
}
