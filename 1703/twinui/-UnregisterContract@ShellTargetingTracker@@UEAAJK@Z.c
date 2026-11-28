/*
 * XREFs of ?UnregisterContract@ShellTargetingTracker@@UEAAJK@Z @ 0x1800259D0
 * Callers:
 *     ?UnregisterContract@LauncherContract@@AEAAJXZ @ 0x180016E4C (-UnregisterContract@LauncherContract@@AEAAJXZ.c)
 * Callees:
 *     ?UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x180025CC0 (-UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180025EC0 (-InternalRelease@-$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellTargetingTracker::UnregisterContract(ShellTargetingTracker *this, unsigned int cookie)
{
  IApplicationViewCollection *ptr; // rbp
  IContractRegistrationInfo *v5; // rbx
  IApplicationViewCollection *v6; // rsi
  IImmersiveMonitorManager_vtbl *v7; // rcx
  IImmersiveMonitorManager *v8; // rax
  IApplicationViewCollection *v9; // r8
  Microsoft::WRL::ComPtr<IContractRegistrationInfo> info; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IContractRegistrationInfo> v12; // [rsp+60h] [rbp+18h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+68h] [rbp+20h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&lock,
    (_RTL_SRWLOCK *)&this->marshaller_);
  ptr = this->m_viewCollection.ptr_;
  v5 = 0LL;
  v6 = 0LL;
  for ( info.ptr_ = 0LL; v6 < ptr; v6 = (IApplicationViewCollection *)((char *)v6 + 1) )
  {
    if ( v5 )
      break;
    v7 = this->m_monitorManager.ptr_[(_QWORD)v6].__vftable;
    if ( (*((unsigned int (__fastcall **)(IImmersiveMonitorManager_vtbl *))v7->QueryInterface + 5))(v7) == cookie )
    {
      v8 = this->m_monitorManager.ptr_;
      if ( v8[(_QWORD)v6].__vftable )
      {
        v5 = (IContractRegistrationInfo *)v8[(_QWORD)v6].__vftable;
        v5->AddRef(v5);
        v12.ptr_ = 0LL;
        info.ptr_ = v5;
        Microsoft::WRL::ComPtr<IContractRegistrationInfo>::InternalRelease(&v12);
      }
      if ( v6 < this->m_viewCollection.ptr_ )
      {
        Microsoft::WRL::ComPtr<IContractRegistrationInfo>::InternalRelease((Microsoft::WRL::ComPtr<IContractRegistrationInfo> *)&this->m_monitorManager.ptr_[(_QWORD)v6]);
        v9 = this->m_viewCollection.ptr_;
        if ( v6 != (IApplicationViewCollection *)((char *)&v9[-1].__vftable + 7) )
          memmove(
            &this->m_monitorManager.ptr_[(_QWORD)v6],
            &this->m_monitorManager.ptr_[(_QWORD)v6 + 1],
            8 * ((char *)v9 - (char *)v6) - 8);
        --this->m_viewCollection.ptr_;
      }
    }
  }
  if ( (((__int64 (__fastcall *)(IContractRegistrationInfo *))v5->GetContractFlags)(v5) & 1) != 0
    && v5->GetIdentifier(v5) == LODWORD(this->m_targetingChangeListeners._rgspCallbacks._parray) )
  {
    ShellTargetingTracker::UpdateTarget(
      (ShellTargetingTracker *)((char *)this - 88),
      STI_NONE,
      (IApplicationView *)this->m_targetingChangeListeners._lock.Value);
  }
  Microsoft::WRL::ComPtr<IContractRegistrationInfo>::InternalRelease(&info);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
  return 0LL;
}
