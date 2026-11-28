/*
 * XREFs of ?TabletModeChanged@VirtualDesktopTabletModePolicy@@UEAAJW4_TABLETMODESTATE@@PEAUIAppLayout@@@Z @ 0x180037270
 * Callers:
 *     ?SubscribeToServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x180078EF0 (-SubscribeToServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AcquireExclusive@CVirtualDesktopLock@@UEAA?AVSyncLockExclusive@Details@Wrappers@WRL@Microsoft@@XZ @ 0x180068550 (-AcquireExclusive@CVirtualDesktopLock@@UEAA-AVSyncLockExclusive@Details@Wrappers@WRL@Microsoft@@.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180075E5C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?TransitionToDesktopMode@VirtualDesktopTabletModePolicy@@AEAAJPEAUIAppLayout@@@Z @ 0x180483F9C (-TransitionToDesktopMode@VirtualDesktopTabletModePolicy@@AEAAJPEAUIAppLayout@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall VirtualDesktopTabletModePolicy::TabletModeChanged(
        VirtualDesktopTabletModePolicy *this,
        _TABLETMODESTATE tabletModeState,
        IAppLayout *tabletModeLayout)
{
  CVirtualDesktopLock *ptr; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive *(__fastcall *AcquireExclusive)(IVirtualDesktopLock *, Microsoft::WRL::Wrappers::Details::SyncLockExclusive *); // rax
  int v8; // ebx
  IVirtualDesktopManagerPrivate *v10; // rdi
  int v11; // eax
  unsigned int v12; // edx
  IVirtualDesktopManagerPrivate *v13; // rbx
  Microsoft::WRL::ComPtr<IVirtualDesktop> *v14; // rax
  HRESULT v15; // r9d
  IVirtualDesktopManagerPrivate *v16; // rdi
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive exclusiveLock; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktop> v19; // [rsp+58h] [rbp+20h] BYREF

  ptr = (CVirtualDesktopLock *)this->m_lock.ptr_;
  AcquireExclusive = ptr->AcquireExclusive;
  if ( (char *)AcquireExclusive == (char *)CVirtualDesktopLock::AcquireExclusive )
    CVirtualDesktopLock::AcquireExclusive(ptr, &exclusiveLock);
  else
    AcquireExclusive(ptr, &exclusiveLock);
  if ( tabletModeState == this->m_tabletModeState )
    goto LABEL_4;
  this->m_tabletModeState = tabletModeState;
  if ( tabletModeState == TABLETMODESTATE_TABLETMODE )
  {
    v10 = this->m_virtualDesktopManager.ptr_;
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&this->m_desktopModeVirtualDesktop);
    v11 = v10->GetCurrentDesktopInternal(v10, &this->m_desktopModeVirtualDesktop.ptr_);
    v8 = v11;
    if ( v11 < 0 )
    {
      v12 = 46;
LABEL_16:
      v15 = v11;
      goto LABEL_17;
    }
    v13 = this->m_virtualDesktopManager.ptr_;
    v14 = this->m_virtualDesktops.ptr_->GetUniversalDesktop(this->m_virtualDesktops.ptr_, &v19);
    v8 = v13->SwitchDesktopInternal(v13, v14->ptr_);
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v19);
    if ( v8 < 0 )
    {
      v15 = v8;
      v12 = 47;
LABEL_17:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v12,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoptabletmodepolicy.cpp",
        v15);
      goto LABEL_5;
    }
    v16 = this->m_virtualDesktopManager.ptr_;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->m_suspendedModifications);
    v11 = v16->SuspendModificationsInternal(v16, &this->m_suspendedModifications.ptr_);
    v8 = v11;
    if ( v11 < 0 )
    {
      v12 = 48;
      goto LABEL_16;
    }
  }
  else
  {
    v11 = VirtualDesktopTabletModePolicy::TransitionToDesktopMode(this, tabletModeLayout);
    v8 = v11;
    if ( v11 < 0 )
    {
      v12 = 52;
      goto LABEL_16;
    }
  }
LABEL_4:
  v8 = 0;
LABEL_5:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&exclusiveLock);
  return (unsigned int)v8;
}
