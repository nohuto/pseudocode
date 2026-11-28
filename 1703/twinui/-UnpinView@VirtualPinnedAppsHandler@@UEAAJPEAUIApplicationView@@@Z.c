/*
 * XREFs of ?UnpinView@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z @ 0x1804888F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180075E5C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Start@$$V@VirtualDesktopUnpinWindowActivity@VirtualDesktopTelemetry@VirtualDesktop@@SA?AV012@XZ @ 0x180486130 (--$Start@$$V@VirtualDesktopUnpinWindowActivity@VirtualDesktopTelemetry@VirtualDesktop@@SA-AV012@.c)
 *     ??1VirtualDesktopUnpinWindowActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ @ 0x180486278 (--1VirtualDesktopUnpinWindowActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ.c)
 *     ?Stop@VirtualDesktopUnpinWindowActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180487798 (-Stop@VirtualDesktopUnpinWindowActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIApplic.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall VirtualPinnedAppsHandler::UnpinView(VirtualPinnedAppsHandler *this, IApplicationView *view)
{
  __int64 v4; // rdx
  bool v5; // r8
  unsigned int v6; // ebx
  IVirtualDesktopManagerPrivate *ptr; // rbx
  HRESULT v8; // eax
  unsigned int v9; // edx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive exclusiveLock; // [rsp+28h] [rbp-E0h] BYREF
  XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> v12; // [rsp+30h] [rbp-D8h] BYREF
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopUnpinWindowActivity activity; // [rsp+40h] [rbp-C8h] BYREF
  void *retaddr; // [rsp+1B0h] [rbp+A8h]

  *(_QWORD *)&v12._hr = -2LL;
  this->m_lock.ptr_->AcquireExclusive(this->m_lock.ptr_, (Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v12);
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopUnpinWindowActivity::Start<>(
    (VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopUnpinWindowActivity *)&activity.m_callbackHolder,
    v4,
    v5);
  if ( !this->m_desktopManager.ptr_->AreModificationsSuspendedInternal(this->m_desktopManager.ptr_) )
  {
    exclusiveLock.sync_ = 0LL;
    ptr = this->m_desktopManager.ptr_;
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktop> *)&exclusiveLock);
    v8 = ptr->GetCurrentDesktopInternal(ptr, (IVirtualDesktop **)&exclusiveLock);
    v6 = v8;
    if ( v8 >= 0 )
    {
      v8 = this->m_visibilityPolicy.ptr_->UnpinView(
             this->m_visibilityPolicy.ptr_,
             view,
             (IVirtualDesktop *)exclusiveLock.sync_);
      v6 = v8;
      if ( v8 >= 0 )
      {
        v8 = this->m_desktopManager.ptr_->ViewVisibilityUpdatedInternal(this->m_desktopManager.ptr_, view);
        v6 = v8;
        if ( v8 >= 0 )
        {
          VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopUnpinWindowActivity::Stop(
            (VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopUnpinWindowActivity *)&activity.m_callbackHolder,
            view,
            (IVirtualDesktop *)exclusiveLock.sync_);
          v6 = 0;
          goto LABEL_11;
        }
        v9 = 166;
      }
      else
      {
        v9 = 165;
      }
    }
    else
    {
      v9 = 164;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v9,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
      v8);
LABEL_11:
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktop> *)&exclusiveLock);
    goto LABEL_12;
  }
  v6 = -2147019873;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0xA1u,
    "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
    -2147019873);
LABEL_12:
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopUnpinWindowActivity::~VirtualDesktopUnpinWindowActivity((VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopUnpinWindowActivity *)&activity.m_callbackHolder);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v12);
  return v6;
}
