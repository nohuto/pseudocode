/*
 * XREFs of ?Execute@AvailableNetworksExperienceFlow@@UEAAJXZ @ 0x1803A3740
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800825F0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AvailableNetworksExperienceFlow::Execute(AvailableNetworksExperienceFlow *this)
{
  int Instance; // eax
  unsigned int v2; // ebx
  IServiceProvider *ptr; // rbx
  HRESULT v4; // eax
  Windows::Internal::Shell::Experience::IShellExperienceManagerFactory *v5; // rbx
  HRESULT v6; // eax
  HRESULT v7; // eax
  unsigned int v8; // edx
  HMONITOR v9; // rax
  HMONITOR v10; // rbx
  float right; // xmm0_4
  float bottom; // xmm1_4
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::INetworkFlyoutExperienceManager> networkFlyoutExperienceManager; // [rsp+30h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> experienceManager; // [rsp+38h] [rbp-11h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceManagerFactory> experienceManagerFactory; // [rsp+40h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> serviceProvider; // [rsp+48h] [rbp-1h] BYREF
  Windows::Foundation::Rect trayRect; // [rsp+50h] [rbp+7h] BYREF
  HSTRING__ *v19; // [rsp+68h] [rbp+1Fh]
  tagMONITORINFO mi; // [rsp+70h] [rbp+27h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+5Fh]

  serviceProvider.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&serviceProvider);
  Instance = CoCreateInstance(
               &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
               0LL,
               0x404u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               (LPVOID *)&serviceProvider.ptr_);
  v2 = Instance;
  if ( Instance >= 0 )
  {
    experienceManagerFactory.ptr_ = 0LL;
    ptr = serviceProvider.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&experienceManagerFactory);
    v4 = ptr->QueryService(
           ptr,
           &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
           &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
           (void **)&experienceManagerFactory.ptr_);
    v2 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x1Fu,
        "shell\\twinui\\availablenetworksexperienceflow\\lib\\availablenetworksexperienceflow.cpp",
        v4);
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&experienceManagerFactory);
      goto LABEL_20;
    }
    experienceManager.ptr_ = 0LL;
    v5 = experienceManagerFactory.ptr_;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&experienceManager);
    v19 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      (Microsoft::WRL::Wrappers::HStringReference *)&trayRect,
      L"Windows.Internal.ShellExperience.NetworkFlyout",
      0x2Fu,
      0x2Eu);
    v6 = v5->GetExperienceManager(v5, v19, &experienceManager.ptr_);
    v2 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x22u,
        "shell\\twinui\\availablenetworksexperienceflow\\lib\\availablenetworksexperienceflow.cpp",
        v6);
LABEL_18:
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&experienceManager);
      goto LABEL_19;
    }
    networkFlyoutExperienceManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&networkFlyoutExperienceManager);
    v7 = experienceManager.ptr_->QueryInterface(
           experienceManager.ptr_,
           &GUID_e44f17e6_ab85_409c_8d01_17d74bec150e,
           (void **)&networkFlyoutExperienceManager);
    v2 = v7;
    if ( v7 >= 0 )
    {
      v9 = MonitorFromPoint(0LL, 0);
      mi.cbSize = 40;
      v10 = v9;
      memset_0(&mi.rcMonitor, 0, 0x24uLL);
      GetMonitorInfoW(v10, &mi);
      right = (float)mi.rcWork.right;
      bottom = (float)mi.rcWork.bottom;
      if ( mi.rcWork.top <= mi.rcMonitor.top )
      {
        if ( mi.rcWork.left > mi.rcMonitor.left )
          right = (float)mi.rcWork.left;
      }
      else
      {
        bottom = (float)mi.rcWork.top;
      }
      trayRect.Width = 0.0;
      trayRect.Height = 0.0;
      *(_QWORD *)&trayRect.X = __PAIR64__(LODWORD(bottom), LODWORD(right));
      v7 = ((__int64 (__fastcall *)(Windows::Internal::Shell::Experience::INetworkFlyoutExperienceManager *, Windows::Foundation::Rect *))networkFlyoutExperienceManager.ptr_->ShowFlyout)(
             networkFlyoutExperienceManager.ptr_,
             &trayRect);
      v2 = v7;
      if ( v7 >= 0 )
      {
        v2 = 0;
        goto LABEL_17;
      }
      v8 = 68;
    }
    else
    {
      v8 = 37;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "shell\\twinui\\availablenetworksexperienceflow\\lib\\availablenetworksexperienceflow.cpp",
      v7);
LABEL_17:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&networkFlyoutExperienceManager);
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x1Cu,
    "shell\\twinui\\availablenetworksexperienceflow\\lib\\availablenetworksexperienceflow.cpp",
    Instance);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&serviceProvider);
  return v2;
}
