/*
 * XREFs of ?_OnLauncherVisibilityChanged@CPrivacyUIController@@AEAAX_N@Z @ 0x1804A2388
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_62f5f05c09ad541c08d3152572b0c5dd___::Run @ 0x1804A1630 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_62f5f05c09ad541c08d3152572b0c5dd___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801DEF70 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801DEF90 (WPP_SF_d.c)
 *     ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ @ 0x1804A286C (-_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ.c)
 *     WPP_SF_L @ 0x1804A2CF8 (WPP_SF_L.c)
 */

void __fastcall CPrivacyUIController::_OnLauncherVisibilityChanged(
        CPrivacyUIController *this,
        bool fLauncherVisible,
        const _GUID *a3)
{
  PVOID *v5; // rcx
  unsigned int v6; // ebx
  IImmersiveLauncher *ptr; // rbx
  int fDesktopVisible; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+50h] [rbp+18h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+58h] [rbp+20h] BYREF

  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x22u,
      WPP_5118353196d9333f8bea7035656e2482_Traceguids,
      fLauncherVisible);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( fLauncherVisible )
  {
    v6 = _InterlockedExchange((volatile __int32 *)&this->_lDesktopVisibilityTransition, 0);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_L(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x23u, a3, v6);
    }
    if ( v6 == 1 )
    {
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
        (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&lock,
        &this->_srwAppsCameraActivityLock.SRWLock_);
      if ( this->_fIsDesktopAppUsingCamera )
      {
        this->_fCurrentDisplayedCameraEventState = 1;
        CPrivacyUIController::_TryTriggerPrivacyUINotificationWithLock(this);
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
    }
  }
  else
  {
    if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 1) != 0 && *((_BYTE *)v5 + 25) >= 5u )
      WPP_SF_((unsigned __int64)v5[2], 0x24u, WPP_5118353196d9333f8bea7035656e2482_Traceguids);
    spMonitor.ptr_ = 0LL;
    ptr = this->_spLauncher.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
    if ( ptr->GetMonitor(ptr, &spMonitor.ptr_) < 0
      || this->_spDesktopVisibilityService.ptr_->IsDesktopVisible(
           this->_spDesktopVisibilityService.ptr_,
           spMonitor.ptr_,
           &fDesktopVisible) < 0
      || fDesktopVisible )
    {
      _InterlockedExchange((volatile __int32 *)&this->_lDesktopVisibilityTransition, 1);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
  }
}
