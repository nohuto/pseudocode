/*
 * XREFs of ?PinView@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z @ 0x1804868D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsAppIdPinnedInternal@VirtualPinnedAppsHandler@@AEAA_NPEBG@Z @ 0x180037A40 (-IsAppIdPinnedInternal@VirtualPinnedAppsHandler@@AEAA_NPEBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180075E5C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Start@$$V@VirtualDesktopPinWindowActivity@VirtualDesktopTelemetry@VirtualDesktop@@SA?AV012@XZ @ 0x1804860D0 (--$Start@$$V@VirtualDesktopPinWindowActivity@VirtualDesktopTelemetry@VirtualDesktop@@SA-AV012@XZ.c)
 *     ??1VirtualDesktopPinWindowActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ @ 0x180486228 (--1VirtualDesktopPinWindowActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ.c)
 *     ?Stop@VirtualDesktopPinWindowActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180487148 (-Stop@VirtualDesktopPinWindowActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIApplicat.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall VirtualPinnedAppsHandler::PinView(VirtualPinnedAppsHandler *this, IApplicationView *view)
{
  __int64 v4; // rdx
  bool v5; // r8
  unsigned int v6; // ebx
  _BOOL8 v7; // r8
  HRESULT v8; // eax
  unsigned int v9; // edx
  IVirtualDesktopManagerPrivate *ptr; // rbx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > viewAppId; // [rsp+28h] [rbp-E0h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive exclusiveLock; // [rsp+40h] [rbp-C8h]
  XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> v14; // [rsp+48h] [rbp-C0h] BYREF
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPinWindowActivity v15; // [rsp+58h] [rbp-B0h] BYREF
  void *retaddr; // [rsp+1C0h] [rbp+B8h]

  *(_QWORD *)&v14._hr = -2LL;
  this->m_lock.ptr_->AcquireExclusive(this->m_lock.ptr_, (Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v14);
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPinWindowActivity::Start<>(&v15, v4, v5);
  if ( !this->m_desktopManager.ptr_->AreModificationsSuspendedInternal(this->m_desktopManager.ptr_) )
  {
    if ( !this->m_visibilityPolicy.ptr_->IsViewPinned(this->m_visibilityPolicy.ptr_, view, 0LL) )
    {
      viewAppId._cchStringData = 0LL;
      viewAppId._cchStringDataCapacity = 0LL;
      exclusiveLock.sync_ = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&viewAppId._cchStringData);
      viewAppId._cchStringDataCapacity = -1LL;
      exclusiveLock.sync_ = (_RTL_SRWLOCK *)-1LL;
      LOBYTE(v7) = view->GetAppUserModelId(view, (wchar_t **)&viewAppId._cchStringData) >= 0
                && VirtualPinnedAppsHandler::IsAppIdPinnedInternal(this, (const wchar_t *)viewAppId._cchStringData);
      v8 = this->m_visibilityPolicy.ptr_->PinViewToAllDesktops(this->m_visibilityPolicy.ptr_, view, v7);
      v6 = v8;
      if ( v8 < 0 )
      {
        v9 = 147;
LABEL_12:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v9,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
          v8);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&viewAppId._cchStringData);
        goto LABEL_15;
      }
      v8 = this->m_desktopManager.ptr_->ViewVisibilityUpdatedInternal(this->m_desktopManager.ptr_, view);
      v6 = v8;
      if ( v8 < 0 )
      {
        v9 = 148;
        goto LABEL_12;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&viewAppId._cchStringData);
    }
    viewAppId._pszStringData = 0LL;
    ptr = this->m_desktopManager.ptr_;
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktop> *)&viewAppId);
    ptr->GetCurrentDesktopInternal(ptr, (IVirtualDesktop **)&viewAppId);
    VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPinWindowActivity::Stop(
      &v15,
      view,
      (IVirtualDesktop *)viewAppId._pszStringData);
    v6 = 0;
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktop> *)&viewAppId);
    goto LABEL_15;
  }
  v6 = -2147019873;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x8Du,
    "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
    -2147019873);
LABEL_15:
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPinWindowActivity::~VirtualDesktopPinWindowActivity(&v15);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v14);
  return v6;
}
