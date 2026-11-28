/*
 * XREFs of ?GetWindowDesktopId@VirtualDesktopsApi@@UEAAJPEAUHWND__@@PEAU_GUID@@@Z @ 0x180485910
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B9684 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall VirtualDesktopsApi::GetWindowDesktopId(
        VirtualDesktopsApi *this,
        HWND__ *topLevelWindow,
        _GUID *desktopId)
{
  unsigned int v6; // ebx
  unsigned int v7; // edx
  IApplicationViewCollection *ptr; // rbx
  HRESULT v9; // eax
  HRESULT v10; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockShared sharedLock; // [rsp+50h] [rbp+18h] BYREF

  *desktopId = GUID_NULL;
  this->m_lock.ptr_->AcquireShared(this->m_lock.ptr_, &sharedLock);
  if ( !this->m_viewCollection.ptr_ )
  {
    v6 = -2147019873;
    v7 = 83;
LABEL_5:
    wil::details::in1diag3::Return_Hr(retaddr, v7, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapi.cpp", v6);
    goto LABEL_11;
  }
  if ( !topLevelWindow )
  {
    v6 = -2147024809;
    v7 = 84;
    goto LABEL_5;
  }
  view.ptr_ = 0LL;
  ptr = this->m_viewCollection.ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
  v9 = ptr->GetViewForHwnd(ptr, topLevelWindow, &view.ptr_);
  v6 = v9;
  if ( v9 >= 0 )
  {
    v10 = view.ptr_->GetVirtualDesktopId(view.ptr_, desktopId);
    v6 = v10;
    if ( v10 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x58u,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapi.cpp",
        v10);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x57u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapi.cpp",
      v9);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
LABEL_11:
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&sharedLock);
  return v6;
}
