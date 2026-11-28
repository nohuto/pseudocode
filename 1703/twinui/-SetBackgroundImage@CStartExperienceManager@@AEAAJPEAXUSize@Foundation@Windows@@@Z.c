/*
 * XREFs of ?SetBackgroundImage@CStartExperienceManager@@AEAAJPEAXUSize@Foundation@Windows@@@Z @ 0x180260A18
 * Callers:
 *     ?OnEventQueued@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180041290 (-OnEventQueued@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     wil::ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___ @ 0x180011630 (wil--ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?UnsetBackgroundImage@CStartExperienceManager@@AEAAJXZ @ 0x180040C18 (-UnsetBackgroundImage@CStartExperienceManager@@AEAAJXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExperience@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N2PEAPEAUHMONITOR__@@@Z @ 0x1800A9B54 (-GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExpe.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIDCompositionDesktopDevicePartner@@@?$ComPtr@UIDCompositionDevice@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDCompositionDesktopDevicePartner@@@WRL@Microsoft@@@Details@12@@Z @ 0x18025F338 (--$As@UIDCompositionDesktopDevicePartner@@@-$ComPtr@UIDCompositionDevice@@@WRL@Microsoft@@QEBAJV.c)
 *     ??$MakeAndInitialize@VStartExperienceWallpaperBackground@@V1@AEAPEAUHWND__@@PEAUIDCompositionDevice@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VStartExperienceWallpaperBackground@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAPEAUIDCompositionDevice@@@Z @ 0x18025F600 (--$MakeAndInitialize@VStartExperienceWallpaperBackground@@V1@AEAPEAUHWND__@@PEAUIDC_ea_18025F600.c)
 *     ?CreateDCompDevice@DesktopWallpaperHelpers@@SAJPEAPEAUIDCompositionDevice@@@Z @ 0x1804D4FD4 (-CreateDCompDevice@DesktopWallpaperHelpers@@SAJPEAPEAUIDCompositionDevice@@@Z.c)
 *     ?CreateDesktopWallpaperHWND@DesktopWallpaperHelpers@@SAJAEBUCRect@Geometry@@PEAPEAUHWND__@@@Z @ 0x1804D50F4 (-CreateDesktopWallpaperHWND@DesktopWallpaperHelpers@@SAJAEBUCRect@Geometry@@PEAPEAUHWND__@@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=6
__int64 __fastcall CStartExperienceManager::SetBackgroundImage(
        CStartExperienceManager *this,
        void *backgroundVisualHandle,
        Windows::Foundation::Size backgroundSize)
{
  HRESULT DCompDevice; // eax
  unsigned int v6; // edi
  HRESULT MonitorInformation; // eax
  CSingleViewShellExperience *v8; // rdx
  unsigned int v9; // edx
  int Width; // edx
  int Height; // r8d
  int left; // eax
  int top; // ecx
  HWND__ *ptr; // r14
  HRESULT started; // eax
  Microsoft::WRL::ComPtr<StartExperienceWallpaperBackground> *v16; // rbx
  ITaskService *v17; // rbx
  IDCompositionDevice *v18; // rdi
  HRESULT v19; // eax
  unsigned int v20; // edx
  StartExperienceWallpaperBackground *v21; // rcx
  Microsoft::WRL::ComPtr<StartExperienceWallpaperBackground> *v22; // rcx
  IDCompositionDevice *v23; // rcx
  Microsoft::WRL::ComPtr<ITaskService> isRTL; // [rsp+48h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<StartExperienceWallpaperBackground> spWallpaperBackground; // [rsp+50h] [rbp-31h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<StartExperienceWallpaperBackground> > ppvObject; // [rsp+58h] [rbp-29h] BYREF
  tagRECT rcPearl_8; // [rsp+68h] [rbp-19h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<IDCompositionDevice> spDevice; // [rsp+78h] [rbp-9h] BYREF
  _BYTE rcWorkArea[24]; // [rsp+80h] [rbp-1h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v31; // [rsp+98h] [rbp+17h] BYREF
  Windows::Foundation::Size v32; // [rsp+A0h] [rbp+1Fh]
  __int64 v33; // [rsp+A8h] [rbp+27h]
  void *retaddr; // [rsp+E0h] [rbp+5Fh]

  v33 = -2LL;
  v32 = backgroundSize;
  if ( this->m_wallpaperSurface.ptr_ )
    CStartExperienceManager::UnsetBackgroundImage(this);
  *(_QWORD *)rcWorkArea = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)rcWorkArea);
  DCompDevice = DesktopWallpaperHelpers::CreateDCompDevice((IDCompositionDevice **)rcWorkArea);
  v6 = DCompDevice;
  if ( DCompDevice < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x405u,
      "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      DCompDevice);
    goto LABEL_35;
  }
  spDevice.ptr_ = 0LL;
  MonitorInformation = Microsoft::WRL::ComPtr<IDCompositionDevice>::As<IDCompositionDesktopDevicePartner>(
                         (Microsoft::WRL::ComPtr<IDCompositionDevice> *)rcWorkArea,
                         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IDCompositionDesktopDevicePartner> >)&spDevice);
  v6 = MonitorInformation;
  if ( MonitorInformation >= 0 )
  {
    MonitorInformation = ExperienceManagerUtils::GetMonitorInformation(
                           this->m_immersiveShell.ptr_,
                           v8,
                           (tagRECT *)&rcWorkArea[8],
                           (EDGEUI_TRAYSTUCKPLACE *)&isRTL,
                           (bool *)&spWallpaperBackground,
                           &rcPearl_8,
                           0LL);
    v6 = MonitorInformation;
    if ( MonitorInformation < 0 )
    {
      v9 = 1039;
      goto LABEL_17;
    }
    Width = (int)v32.Width;
    Height = (int)v32.Height;
    rcPearl_8 = *(tagRECT *)&rcWorkArea[8];
    if ( LODWORD(isRTL.ptr_) == 2 )
    {
      left = *(_DWORD *)&rcWorkArea[16] - Width;
      rcPearl_8.left = *(_DWORD *)&rcWorkArea[16] - Width;
    }
    else
    {
      left = rcPearl_8.left;
    }
    if ( LODWORD(isRTL.ptr_) == 3 )
    {
      top = *(_DWORD *)&rcWorkArea[20] - Height;
      rcPearl_8.top = *(_DWORD *)&rcWorkArea[20] - Height;
    }
    else
    {
      top = rcPearl_8.top;
    }
    rcPearl_8.right = Width + left;
    rcPearl_8.bottom = top + Height;
    *(tagRECT *)&rcWorkArea[8] = rcPearl_8;
    MonitorInformation = DesktopWallpaperHelpers::CreateDesktopWallpaperHWND(
                           (const Geometry::CRect *)&rcWorkArea[8],
                           (HWND__ **)&isRTL);
    v6 = MonitorInformation;
    if ( MonitorInformation < 0 )
    {
      v9 = 1069;
      goto LABEL_17;
    }
    ptr = (HWND__ *)isRTL.ptr_;
    *(Microsoft::WRL::ComPtr<ITaskService> *)&rcPearl_8.left = isRTL;
    wil::ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___(
      (wil::details::ScopeExitFn<<lambda_23fd9d77d353961ee830d0a5fc1c8890> > *)&rcWorkArea[8],
      (SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey::__l2::<lambda_23fd9d77d353961ee830d0a5fc1c8890> *)&rcPearl_8);
    ppvObject.ptr_ = 0LL;
    *(_QWORD *)&rcPearl_8.left = *(_QWORD *)rcWorkArea;
    started = Microsoft::WRL::Details::MakeAndInitialize<StartExperienceWallpaperBackground,StartExperienceWallpaperBackground,HWND__ * &,IDCompositionDevice *>(
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<StartExperienceWallpaperBackground> >)&ppvObject,
                (HWND__ **)&isRTL,
                (IDCompositionDevice **)&rcPearl_8);
    v6 = started;
    if ( started < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x433u,
        "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        started);
LABEL_29:
      v22 = ppvObject.ptr_;
      if ( ppvObject.ptr_ )
      {
        ppvObject.ptr_ = 0LL;
        (*(void (__fastcall **)(Microsoft::WRL::ComPtr<StartExperienceWallpaperBackground> *))&v22->ptr_->m_wallpaperSeparatedFromIcons)(v22);
      }
      if ( rcWorkArea[16] )
      {
        rcWorkArea[16] = 0;
        DestroyWindow(*(HWND *)&rcWorkArea[8]);
      }
      goto LABEL_33;
    }
    isRTL.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&isRTL);
    v16 = ppvObject.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&ppvObject.ptr_[5]);
    v17 = (ITaskService *)v16[5].ptr_;
    isRTL.ptr_ = v17;
    v31.ptr_ = 0LL;
    v18 = spDevice.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v31);
    v19 = ((__int64 (__fastcall *)(IDCompositionDevice *, void *, GUID *, Microsoft::WRL::ComPtr<ICallingProcessInfo> *))v18->__vftable[1].Release)(
            v18,
            backgroundVisualHandle,
            &GUID_eacdd04c_117e_4e17_88f4_d1b12b0e3d89,
            &v31);
    v6 = v19;
    if ( v19 >= 0 )
    {
      v19 = ((__int64 (__fastcall *)(ICallingProcessInfo *, ITaskService *))v31.ptr_->OpenCallerProcessHandle)(
              v31.ptr_,
              v17);
      v6 = v19;
      if ( v19 >= 0 )
      {
        v19 = spDevice.ptr_->Commit(spDevice.ptr_);
        v6 = v19;
        if ( v19 >= 0 )
        {
          v21 = (StartExperienceWallpaperBackground *)ppvObject.ptr_;
          ppvObject.ptr_ = (Microsoft::WRL::ComPtr<StartExperienceWallpaperBackground> *)this->m_wallpaperSurface.ptr_;
          this->m_wallpaperSurface.ptr_ = v21;
          this->m_desktopHwnd = ptr;
          rcWorkArea[16] = 0;
          v6 = 0;
          goto LABEL_28;
        }
        v20 = 1089;
      }
      else
      {
        v20 = 1088;
      }
    }
    else
    {
      v20 = 1085;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v20,
      "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      v19);
LABEL_28:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v31);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&isRTL);
    goto LABEL_29;
  }
  v9 = 1031;
LABEL_17:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v9,
    "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
    MonitorInformation);
LABEL_33:
  v23 = spDevice.ptr_;
  if ( spDevice.ptr_ )
  {
    spDevice.ptr_ = 0LL;
    v23->Release(v23);
  }
LABEL_35:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)rcWorkArea);
  return v6;
}
