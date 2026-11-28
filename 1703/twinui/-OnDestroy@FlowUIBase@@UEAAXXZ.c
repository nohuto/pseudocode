/*
 * XREFs of ?OnDestroy@FlowUIBase@@UEAAXXZ @ 0x1804079D0
 * Callers:
 *     ?OnDestroy@SharingUI@@UEAAXXZ @ 0x18040F2F0 (-OnDestroy@SharingUI@@UEAAXXZ.c)
 *     ?OnDestroy@DevicesUI@@UEAAXXZ @ 0x1804EF5C0 (-OnDestroy@DevicesUI@@UEAAXXZ.c)
 *     ?OnDestroy@DeviceHierarchy@@UEAAXXZ @ 0x1804F3C50 (-OnDestroy@DeviceHierarchy@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801DEF70 (WPP_SF_.c)
 *     ??$SafeDestroy@VElement@DirectUI@@@@YAXPEAPEAVElement@DirectUI@@@Z @ 0x18039AACC (--$SafeDestroy@VElement@DirectUI@@@@YAXPEAPEAVElement@DirectUI@@@Z.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x1804A9B34 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1804ECD34 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall FlowUIBase::OnDestroy(FlowUIBase *this)
{
  PVOID *v2; // rcx
  _RTL_SRWLOCK **p_spRunningShareSink; // rsi
  _RTL_SRWLOCK *v4; // rbx
  XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> result; // [rsp+30h] [rbp+8h] BYREF

  v2 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xAu, WPP_f73a32901b9436f1d6e1ca6d0ca05859_Traceguids);
    v2 = (PVOID *)WPP_GLOBAL_Control;
  }
  p_spRunningShareSink = (_RTL_SRWLOCK **)&this->_spRunningShareSink;
  if ( this->_spRunningShareSink.ptr_ )
  {
    if ( v2 != &WPP_GLOBAL_Control && (*((_BYTE *)v2 + 108) & 1) != 0 && *((_BYTE *)v2 + 105) >= 4u )
      WPP_SF_((unsigned __int64)v2[12], 0xBu, WPP_f73a32901b9436f1d6e1ca6d0ca05859_Traceguids);
    this->_spRunningShareMgr.ptr_->UnregisterSink(this->_spRunningShareMgr.ptr_, this->_dwRunningShareSinkCookie);
    v4 = *p_spRunningShareSink;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
      (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&result,
      *p_spRunningShareSink + 5);
    Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease((Microsoft::WRL::ComPtr<PermissionsController> *)&v4[6]);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&result);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spRunningShareSink);
  }
  SafeDestroy<DirectUI::Element>(&this->_peProgressLauncher);
  SafeDestroy<DirectUI::Element>(&this->_peProgressLauncherBlank);
  DirectUI::Element::OnDestroy(this);
  CDUIResourceManager::UninitThread(&g_SharingAndDevicesDUILifetimeManager);
  FreeSharableItemDescriptor(&this->_itemDescriptor);
}
