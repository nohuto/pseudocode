/*
 * XREFs of ?SetLocationAwareness@CSettingsManager@@QEAAJ_N@Z @ 0x18022C6BC
 * Callers:
 *     ?SetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJH@Z @ 0x180214840 (-SetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJH@Z.c)
 * Callees:
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x180038E60 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     Template_qq @ 0x18022CEA0 (Template_qq.c)
 */

__int64 __fastcall CSettingsManager::SetLocationAwareness(CSettingsManager *this, bool fLocationAwareness)
{
  unsigned int v4; // eax
  unsigned __int64 v5; // rcx
  unsigned int v6; // ebx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwSetLocationAwarenessLock; // [rsp+30h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LocationAwarenessSettingEntry);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&srwSetLocationAwarenessLock,
    &this->_srwLocationAwarenessLock.SRWLock_);
  this->_fLocationAwareness = fLocationAwareness;
  this->_fLocationAwarenessUsingDefault = 0;
  v4 = SHRegSetBOOL(
         (HKEY__ *)0xFFFFFFFF80000001LL,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         L"ConnectedSearchLocationAwareness",
         fLocationAwareness);
  v6 = v4;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    Template_qq(v5, &ConnectedSearch_LocationAwarenessSettingExit, fLocationAwareness, v4);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwSetLocationAwarenessLock);
  return v6;
}
