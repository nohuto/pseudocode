/*
 * XREFs of ?IsWindowOnCurrentVirtualDesktop@VirtualDesktopsApi@@UEAAJPEAUHWND__@@PEAH@Z @ 0x180485A50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180075E5C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B9684 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall VirtualDesktopsApi::IsWindowOnCurrentVirtualDesktop(
        VirtualDesktopsApi *this,
        HWND__ *topLevelWindow,
        int *onCurrentDesktop)
{
  unsigned int v6; // ebx
  unsigned int v7; // edx
  IApplicationViewCollection *ptr; // rbx
  HRESULT v9; // eax
  IVirtualDesktopManagerPrivate *v10; // rbx
  HRESULT v11; // eax
  void *retaddr; // [rsp+58h] [rbp+28h]
  Microsoft::WRL::ComPtr<IVirtualDesktop> currentDesktop; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+70h] [rbp+40h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockShared sharedLock; // [rsp+78h] [rbp+48h] BYREF

  *onCurrentDesktop = 1;
  this->m_lock.ptr_->AcquireShared(this->m_lock.ptr_, &sharedLock);
  if ( !this->m_viewCollection.ptr_ )
  {
    v6 = -2147019873;
    v7 = 65;
LABEL_5:
    wil::details::in1diag3::Return_Hr(retaddr, v7, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapi.cpp", v6);
    goto LABEL_13;
  }
  if ( !topLevelWindow )
  {
    v6 = -2147024809;
    v7 = 66;
    goto LABEL_5;
  }
  view.ptr_ = 0LL;
  ptr = this->m_viewCollection.ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
  v9 = ptr->GetViewForHwnd(ptr, topLevelWindow, &view.ptr_);
  v6 = v9;
  if ( v9 >= 0 )
  {
    currentDesktop.ptr_ = 0LL;
    v10 = this->m_desktopManager.ptr_;
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&currentDesktop);
    v11 = v10->GetCurrentDesktopInternal(v10, &currentDesktop.ptr_);
    v6 = v11;
    if ( v11 >= 0 )
    {
      *onCurrentDesktop = this->m_desktopVisibilityPolicy.ptr_->IsVisible(
                            this->m_desktopVisibilityPolicy.ptr_,
                            view.ptr_,
                            currentDesktop.ptr_);
      v6 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x48u,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapi.cpp",
        v11);
    }
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&currentDesktop);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x45u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapi.cpp",
      v9);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
LABEL_13:
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&sharedLock);
  return v6;
}
