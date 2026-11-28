/*
 * XREFs of ?_PlayToWorker@CDevicesFlow@@AEAAXXZ @ 0x180127B2C
 * Callers:
 *     ?_InitPlayToThreadProc@CDevicesFlow@@CAKPEAX@Z @ 0x1803F6140 (-_InitPlayToThreadProc@CDevicesFlow@@CAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800733A8 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCPlayToCharmSession@@UIPlayToCharmSession@@PEAUIDevicesCharmSqmWriter@@AEA_N@Details@WRL@Microsoft@@YAJPEAPEAUIPlayToCharmSession@@$$QEAPEAUIDevicesCharmSqmWriter@@AEA_N@Z @ 0x1803F35F4 (--$MakeAndInitialize@VCPlayToCharmSession@@UIPlayToCharmSession@@PEAUIDevicesCharmSqmWriter@@AEA.c)
 *     ?IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUHWND__@@@Z @ 0x1804AE570 (-IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUHWND__@@@Z.c)
 */

void __fastcall CDevicesFlow::_PlayToWorker(CDevicesFlow *this)
{
  void *obj; // rcx
  bool v3; // r14
  bool v4; // si
  bool v5; // di
  _RTL_SRWLOCK *ptr; // rax
  __int64 v7; // rdx
  int v8; // edi
  PlaytoFlow *v9; // rax
  HWND hwndMsgProxy; // rcx
  Microsoft::WRL::ComPtr<IPlayToCharmSession> spCharmSession; // [rsp+40h] [rbp+20h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive autolock; // [rsp+48h] [rbp+28h] BYREF

  obj = this->_ahPickersDismissed._obj;
  if ( obj )
    WaitForSingleObject(obj, 0x1388u);
  v3 = 0;
  v4 = 0;
  v5 = 0;
  if ( !ImmersiveApplicationLayout::IsLegacySnappedApp(this->_hwndTop) )
  {
    ptr = (_RTL_SRWLOCK *)this->_spDevicesCharmSqmWriter.ptr_;
    spCharmSession.ptr_ = 0LL;
    autolock.sync_ = ptr;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCharmSession);
    v8 = Microsoft::WRL::Details::MakeAndInitialize<CPlayToCharmSession,IPlayToCharmSession,IDevicesCharmSqmWriter *,bool &>(
           &spCharmSession.ptr_,
           (IDevicesCharmSqmWriter **)&autolock,
           &this->_fAppInvoked);
    if ( v8 >= 0 )
    {
      v8 = AgileGitPtr::Initialize(
             &this->_spPlaytoContract._obj->spPlayToCharmSession,
             v7,
             &GUID_ec84fdde_4f88_426f_822b_845a414b6ba7,
             spCharmSession.ptr_);
      if ( v8 >= 0 )
      {
        Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
          (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&autolock,
          &this->_srwlock.SRWLock_);
        v8 = spCharmSession.ptr_->Initialize(
               spCharmSession.ptr_,
               this->_hwndSource,
               this->_spszApplicationId._pszStringData);
        v3 = v8 >= 0;
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&autolock);
        if ( v8 >= 0 )
        {
          v8 = spCharmSession.ptr_->RequestPlayToSource(spCharmSession.ptr_);
          v4 = v8 >= 0;
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCharmSession);
    v5 = v8 == -2147417835;
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&spCharmSession,
    &this->_srwlock.SRWLock_);
  this->_spPlaytoContract._obj->contractSupportInfo.fAppSupport = v3;
  this->_spPlaytoContract._obj->contractSupportInfo.fAppSupportNow = v4;
  this->_spPlaytoContract._obj->contractSupportInfo.fAppTimedOut = v5;
  v9 = this->_spPlaytoContract._obj;
  this->_fPlaytoFlowReady = 1;
  hwndMsgProxy = v9->hwndMsgProxy;
  if ( hwndMsgProxy )
    PostMessageW(hwndMsgProxy, 0x428u, 0LL, 0LL);
  if ( this->_spPlaytoContract._obj->contractSupportInfo.fAppSupport )
    CoIncrementMTAUsage(&this->_hPlaytoMtaUsageCookie);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&spCharmSession);
}
