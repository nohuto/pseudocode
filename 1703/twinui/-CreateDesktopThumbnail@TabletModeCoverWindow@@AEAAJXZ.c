/*
 * XREFs of ?CreateDesktopThumbnail@TabletModeCoverWindow@@AEAAJXZ @ 0x18046DE64
 * Callers:
 *     ?TabletModeChanged@TabletModeCoverWindow@@UEAAJ_N@Z @ 0x18007C230 (-TabletModeChanged@TabletModeCoverWindow@@UEAAJ_N@Z.c)
 *     ?DisplaySettingsChanged@TabletModeCoverWindow@@UEAAJW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18046E100 (-DisplaySettingsChanged@TabletModeCoverWindow@@UEAAJW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CSwitchThumbnailDeviceManager_CreateInstance@@YAJW4ThumbnailDeviceManagerFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A6B78 (-CSwitchThumbnailDeviceManager_CreateInstance@@YAJW4ThumbnailDeviceManagerFlags@@AEBU_GUID@@PEAP.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x1800CCB50 (-IsPPIEdition@@YA_NXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800E02DC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800E0370 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F97FC (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800FAB78 (-InternalRelease@-$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YAJPEAUISwitchThumbnailFactory@@PEAUIDCompThumbnail@@AEBUtagRECT@@PEBUtagSIZE@@PEAPEAU3@@Z @ 0x18032BE20 (-CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YAJPEAUISwitchThumbnailFactory@@PEAUIDC.c)
 */

__int64 __fastcall TabletModeCoverWindow::CreateDesktopThumbnail(TabletModeCoverWindow *this)
{
  Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager> *p_m_thumbnailManager; // rdi
  char v3; // r15
  const _GUID *v4; // rdx
  ThumbnailDeviceManagerFlags v5; // ecx
  HRESULT Instance; // eax
  unsigned int v7; // ebx
  unsigned int v8; // edx
  IAppLayoutItem **p_m_thumbnailFactory; // r14
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v10; // rbx
  Microsoft::WRL::ComPtr<IDCompThumbnail> *p_m_dimmingThumbnail; // r12
  HRESULT DesktopBackgroundThumbnail; // eax
  unsigned int v13; // edx
  int v14; // ecx
  int v15; // eax
  IDCompThumbnail *ptr; // rcx
  IAppLayoutItem *v17; // rdi
  IAppLayoutItem_vtbl *v18; // rbx
  DWORD SysColor; // eax
  __int64 v20; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItem> v22; // [rsp+40h] [rbp-30h] BYREF
  DCompThumbnailHelpers::CDCompFactoryBatcher batch; // [rsp+48h] [rbp-28h] BYREF
  Geometry::CRect clientRect; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+98h] [rbp+28h]

  p_m_thumbnailManager = &this->m_thumbnailManager;
  v3 = 1;
  if ( !this->m_thumbnailManager.ptr_ )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)p_m_thumbnailManager);
    Instance = CSwitchThumbnailDeviceManager_CreateInstance(v5, v4, (void **)&p_m_thumbnailManager->ptr_);
    v7 = Instance;
    if ( Instance < 0 )
    {
      v8 = 296;
LABEL_7:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v8,
        "shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
        Instance);
LABEL_21:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_dimmingThumbnail);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_desktopThumbnail);
      return v7;
    }
  }
  p_m_thumbnailFactory = (IAppLayoutItem **)&this->m_thumbnailFactory;
  if ( !this->m_thumbnailFactory.ptr_ )
  {
    v10.ptr_ = (ICallingProcessInfo *)p_m_thumbnailManager->ptr_;
    Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::InternalRelease(&this->m_thumbnailFactory);
    Instance = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<ICallingProcessInfo>, HWND__ *, __int64, Microsoft::WRL::ComPtr<ISwitchThumbnailFactory> *))v10.ptr_->__vftable[1].OpenCallerProcessHandle)(
                 v10,
                 this->_hwnd,
                 1LL,
                 &this->m_thumbnailFactory);
    v7 = Instance;
    if ( Instance < 0 )
    {
      v8 = 303;
      goto LABEL_7;
    }
  }
  v22.ptr_ = *p_m_thumbnailFactory;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v22);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
    &batch,
    (const Microsoft::WRL::ComPtr<IDCompBatcher> *)&v22,
    &GUID_NULL,
    0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<IDCompBatcher> *)&v22);
  p_m_dimmingThumbnail = &this->m_dimmingThumbnail;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_dimmingThumbnail);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_desktopThumbnail);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_desktopThumbnail);
  DesktopBackgroundThumbnail = DCompThumbnailHelpers::CreateDesktopBackgroundThumbnail(
                                 (ISwitchThumbnailFactory *)*p_m_thumbnailFactory,
                                 0LL,
                                 &this->m_workArea,
                                 0LL,
                                 &this->m_desktopThumbnail.ptr_);
  v7 = DesktopBackgroundThumbnail;
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v13 = 312;
LABEL_18:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v13,
      "shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
      DesktopBackgroundThumbnail);
    goto LABEL_20;
  }
  v14 = this->m_workArea.right - this->m_workArea.left;
  v15 = this->m_workArea.bottom - this->m_workArea.top;
  clientRect.left = 0;
  clientRect.top = 0;
  clientRect.right = v14;
  ptr = this->m_desktopThumbnail.ptr_;
  clientRect.bottom = v15;
  DesktopBackgroundThumbnail = ptr->SetRect(ptr, &clientRect, None, 0LL);
  v7 = DesktopBackgroundThumbnail;
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v13 = 314;
    goto LABEL_18;
  }
  v17 = *p_m_thumbnailFactory;
  v22.ptr_ = (IAppLayoutItem *)0x100000001LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_dimmingThumbnail);
  v18 = v17->__vftable;
  SysColor = GetSysColor(8);
  DesktopBackgroundThumbnail = ((__int64 (__fastcall *)(IAppLayoutItem *, _QWORD, _QWORD, IAppLayoutItem *, GUID *, Microsoft::WRL::ComPtr<IDCompThumbnail> *))v18[1].QueryInterface)(
                                 v17,
                                 0LL,
                                 SysColor,
                                 v22.ptr_,
                                 &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                                 &this->m_dimmingThumbnail);
  v7 = DesktopBackgroundThumbnail;
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v13 = 318;
    goto LABEL_18;
  }
  IsPPIEdition();
  DesktopBackgroundThumbnail = ((__int64 (__fastcall *)(IDCompThumbnail *, __int64, _QWORD, _QWORD))p_m_dimmingThumbnail->ptr_->SetOpacity)(
                                 p_m_dimmingThumbnail->ptr_,
                                 v20,
                                 0LL,
                                 0LL);
  v7 = DesktopBackgroundThumbnail;
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v13 = 320;
    goto LABEL_18;
  }
  DesktopBackgroundThumbnail = p_m_dimmingThumbnail->ptr_->SetRect(p_m_dimmingThumbnail->ptr_, &clientRect, None, 0LL);
  v7 = DesktopBackgroundThumbnail;
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v13 = 321;
    goto LABEL_18;
  }
  v3 = 0;
  v7 = 0;
LABEL_20:
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch);
  if ( v3 )
    goto LABEL_21;
  return v7;
}
