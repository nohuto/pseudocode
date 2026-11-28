/*
 * XREFs of ?RuntimeClassInitialize@GhostDivider@@QEAAJPEAUIPriviledgedPositioner@@PEAUIApplicationView@@W4GhostDividerPlacement@@@Z @ 0x1802D7024
 * Callers:
 *     ??$MakeAndInitialize@VGhostDivider@@V1@AEAPEAUIPriviledgedPositioner@@AEAPEAUIApplicationView@@AEAW4GhostDividerPlacement@@@Details@WRL@Microsoft@@YAJPEAPEAVGhostDivider@@AEAPEAUIPriviledgedPositioner@@AEAPEAUIApplicationView@@AEAW4GhostDividerPlacement@@@Z @ 0x1802D67BC (--$MakeAndInitialize@VGhostDivider@@V1@AEAPEAUIPriviledgedPositioner@@AEAPEAUIApplicationView@@A.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z @ 0x180025D10 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIApplicationViewVisibilityDebouncedNotificationService@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewVisibilityDebouncedNotificationService@@@Z @ 0x180077384 (--4-$ComPtr@UIApplicationViewVisibilityDebouncedNotificationService@@@WRL@Microsoft@@QEAAAEAV012.c)
 *     ?InternalRelease@?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800FAB78 (-InternalRelease@-$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1800FC4C8 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetPreviousWindow@GhostDivider@@AEAAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x1802D6B3C (-GetPreviousWindow@GhostDivider@@AEAAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?RegisterWindowClass@GhostDivider@@AEAAXXZ @ 0x1802D6FB8 (-RegisterWindowClass@GhostDivider@@AEAAXXZ.c)
 */

__int64 __fastcall GhostDivider::RuntimeClassInitialize(
        GhostDivider *this,
        IPriviledgedPositioner *priviledgedPositioner,
        IApplicationView *view,
        GhostDividerPlacement placement)
{
  HRESULT ScaleFactorForMonitor; // eax
  unsigned int LastError; // edi
  unsigned int v10; // edx
  IApplicationView_vtbl *v11; // rax
  int v12; // edx
  unsigned int Color; // eax
  GhostDivider *v14; // rcx
  HWND PreviousWindow; // rdi
  GhostDivider *v16; // rcx
  HWND Window; // rax
  const char *v18; // r9
  HWND__ *v19; // rbx
  int cx; // ecx
  int left; // r8d
  int top; // r9d
  int v23; // r8d
  HRESULT v24; // eax
  int Service; // eax
  unsigned int v26; // edx
  ISwitchThumbnailDeviceManager *ptr; // rdi
  ISwitchThumbnailFactory *v28; // rdi
  Microsoft::WRL::ComPtr<IDCompThumbnail> *p_m_thumbnail; // r15
  __int64 v30; // rdx
  int v31; // r8d
  IDCompThumbnail *v32; // rcx
  int v33; // r8d
  int cy; // [rsp+28h] [rbp-71h]
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+60h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager> thumbnailDeviceManager; // [rsp+68h] [rbp-31h] BYREF
  __int64 v38; // [rsp+70h] [rbp-29h]
  HMONITOR__ *hmon; // [rsp+78h] [rbp-21h] BYREF
  Geometry::CRect workArea; // [rsp+80h] [rbp-19h] BYREF
  _DWORD v41[4]; // [rsp+90h] [rbp-9h] BYREF
  Geometry::CRect viewRect; // [rsp+A0h] [rbp+7h] BYREF
  void *retaddr; // [rsp+F8h] [rbp+5Fh]

  monitor.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  ScaleFactorForMonitor = view->GetMonitor(view, (IImmersiveMonitor **)&monitor);
  LastError = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v10 = 56;
LABEL_11:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v10,
      "shell\\twinui\\jointresize\\lib\\ghostdivider.cpp",
      ScaleFactorForMonitor);
    goto LABEL_29;
  }
  workArea = 0LL;
  ScaleFactorForMonitor = monitor.ptr_->GetWorkArea(monitor.ptr_, &workArea);
  LastError = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v10 = 59;
    goto LABEL_11;
  }
  v11 = view->__vftable;
  viewRect = 0LL;
  ScaleFactorForMonitor = v11->GetExtendedFramePosition(view, &viewRect);
  LastError = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v10 = 62;
    goto LABEL_11;
  }
  ScaleFactorForMonitor = monitor.ptr_->GetHandle(monitor.ptr_, &hmon);
  LastError = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v10 = 65;
    goto LABEL_11;
  }
  ScaleFactorForMonitor = GetScaleFactorForMonitor(hmon, &this->m_scaleFactor);
  LastError = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v10 = 66;
    goto LABEL_11;
  }
  v12 = 16 * this->m_scaleFactor / 100;
  this->m_size.cy = workArea.bottom - workArea.top;
  this->m_size.cx = v12;
  Color = CImmersiveColor::GetColor(0x493u);
  this->m_color = Color;
  HIBYTE(this->m_color) = 0;
  this->m_opacity = (float)((float)HIBYTE(Color) / 255.0);
  PreviousWindow = GhostDivider::GetPreviousWindow(v14, view);
  GhostDivider::RegisterWindowClass(v16);
  Window = CreateWindowExW(
             0x82800A0u,
             L"GhostDivider",
             pszStatus,
             0x80000000,
             0,
             0,
             0,
             0,
             0LL,
             0LL,
             (HINSTANCE)&CLSID_OpenControlPanel,
             this);
  v19 = Window;
  if ( !Window )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  0x5Bu,
                  "shell\\twinui\\jointresize\\lib\\ghostdivider.cpp",
                  v18);
    goto LABEL_27;
  }
  SetLayeredWindowAttributes(Window, 0, 0xFFu, 2u);
  cx = this->m_size.cx;
  left = viewRect.left;
  if ( placement )
    left = viewRect.right;
  top = workArea.top;
  v23 = left - this->m_size.cx / 2;
  cy = this->m_size.cy;
  this->m_position.x = v23;
  this->m_position.y = top;
  SetWindowPos(v19, 0LL, v23, top, cx, cy, 0x54u);
  v24 = priviledgedPositioner->InsertAfterWindow(priviledgedPositioner, v19, PreviousWindow);
  LastError = v24;
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x64u,
      "shell\\twinui\\jointresize\\lib\\ghostdivider.cpp",
      v24);
    goto LABEL_27;
  }
  thumbnailDeviceManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&thumbnailDeviceManager);
  Service = IUnknown_QueryService(
              monitor.ptr_,
              (const GUID *const)&SID_SwitchThumbnailDeviceManager,
              &GUID_00af9226_143e_415f_88ef_d9126949e967,
              (void **)&thumbnailDeviceManager.ptr_);
  LastError = Service;
  if ( Service >= 0 )
  {
    ptr = thumbnailDeviceManager.ptr_;
    Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::InternalRelease(&this->m_thumbnailFactory);
    Service = ptr->CreateFactoryForWindow(
                ptr,
                v19,
                DCOMPOSITION_BITMAP_INTERPOLATION_MODE_LINEAR,
                &this->m_thumbnailFactory.ptr_);
    LastError = Service;
    if ( Service >= 0 )
    {
      v28 = this->m_thumbnailFactory.ptr_;
      p_m_thumbnail = &this->m_thumbnail;
      v38 = 0x100000001LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_thumbnail);
      Service = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, _QWORD, _QWORD, __int64, GUID *, Microsoft::WRL::ComPtr<IDCompThumbnail> *))v28->CreateSolidColorThumbnail)(
                  v28,
                  0LL,
                  this->m_color,
                  v38,
                  &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                  &this->m_thumbnail);
      LastError = Service;
      if ( Service >= 0 )
      {
        ((void (__fastcall *)(IDCompThumbnail *, __int64, _QWORD, _QWORD))p_m_thumbnail->ptr_->SetOpacity)(
          p_m_thumbnail->ptr_,
          v30,
          0LL,
          0LL);
        v31 = this->m_size.cx;
        v32 = p_m_thumbnail->ptr_;
        v38 = 0LL;
        v41[2] = v31;
        v33 = this->m_size.cy;
        v41[0] = 0;
        v41[3] = v33;
        v41[1] = 0;
        v32->SetRect(v32, (const tagRECT *)v41, None, 0LL);
        v19 = 0LL;
        Microsoft::WRL::ComPtr<IApplicationViewVisibilityDebouncedNotificationService>::operator=(
          (Microsoft::WRL::ComPtr<ITabletModeViewManager> *)&this->m_priviledgedPositioner,
          (ITabletModeViewManager *)priviledgedPositioner);
        Microsoft::WRL::ComPtr<IApplicationView>::operator=(&this->m_view, (IAppLayoutItem *)view);
        LastError = 0;
        goto LABEL_26;
      }
      v26 = 106;
    }
    else
    {
      v26 = 104;
    }
  }
  else
  {
    v26 = 103;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v26,
    "shell\\twinui\\jointresize\\lib\\ghostdivider.cpp",
    Service);
LABEL_26:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&thumbnailDeviceManager);
LABEL_27:
  if ( v19 )
    DestroyWindow(v19);
LABEL_29:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  return LastError;
}
