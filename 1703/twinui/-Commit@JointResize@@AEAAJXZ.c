/*
 * XREFs of ?Commit@JointResize@@AEAAJXZ @ 0x1802D4B44
 * Callers:
 *     ?OnArrangedWindowSizeCompleted@JointResize@@UEAAXH@Z @ 0x1802D5470 (-OnArrangedWindowSizeCompleted@JointResize@@UEAAXH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall JointResize::Commit(JointResize *this)
{
  int m_part; // edi
  int Service; // eax
  unsigned int v4; // ebx
  unsigned int v5; // edx
  IApplicationView *ptr; // rdx
  IPriviledgedPositioner *v7; // rdi
  IPriviledgedPositioner_vtbl *v8; // rbx
  HWND__ *v9; // rax
  Microsoft::WRL::ComPtr<ISnapServiceProvider> snapServiceProvider; // [rsp+30h] [rbp-28h] BYREF
  Geometry::CRect snapRect; // [rsp+38h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  m_part = this->m_part;
  snapServiceProvider.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&snapServiceProvider);
  Service = IUnknown_QueryService(
              this->_spunkSite.ptr_,
              &GUID_fff59320_db70_4865_8fed_8b502d692f12,
              &GUID_fff59320_db70_4865_8fed_8b502d692f12,
              (void **)&snapServiceProvider.ptr_);
  v4 = Service;
  if ( Service >= 0 )
  {
    ptr = this->m_secondaryView.ptr_;
    snapRect = 0LL;
    Service = snapServiceProvider.ptr_->SnapToLocation(
                snapServiceProvider.ptr_,
                ptr,
                (SNAP_LOCATION)(m_part != 10),
                SLF_NOACTIVATION|SLF_NONOTIFY,
                &snapRect);
    v4 = Service;
    if ( Service >= 0 )
    {
      v7 = this->m_priviledgedPositioner.ptr_;
      v8 = v7->__vftable;
      v9 = this->m_dropFeedback.ptr_->GetWindow(this->m_dropFeedback.ptr_);
      Service = v8->InsertAfterWindow(v7, this->m_secondaryWindow, v9);
      v4 = Service;
      if ( Service >= 0 )
      {
        v4 = 0;
        this->m_secondaryViewRect = snapRect;
        goto LABEL_9;
      }
      v5 = 651;
    }
    else
    {
      v5 = 647;
    }
  }
  else
  {
    v5 = 644;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v5,
    "shell\\twinui\\jointresize\\lib\\jointresize.cpp",
    Service);
LABEL_9:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&snapServiceProvider);
  return v4;
}
