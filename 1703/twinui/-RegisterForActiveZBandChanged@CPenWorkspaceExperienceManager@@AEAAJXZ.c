/*
 * XREFs of ?RegisterForActiveZBandChanged@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180274870
 * Callers:
 *     ?OnViewShown@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180273F90 (-OnViewShown@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPenWorkspaceExperienceManager::RegisterForActiveZBandChanged(CPenWorkspaceExperienceManager *this)
{
  unsigned int *p_m_zBandNotificationCookie; // rsi
  IServiceProvider *ptr; // rbx
  HRESULT v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IActiveZBandNotificationForMonitorService> spZbandForMonitorService; // [rsp+50h] [rbp+8h] BYREF

  p_m_zBandNotificationCookie = &this->m_zBandNotificationCookie;
  if ( !this->m_zBandNotificationCookie )
  {
    spZbandForMonitorService.ptr_ = 0LL;
    ptr = this->m_serviceProvider.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spZbandForMonitorService);
    v4 = ptr->QueryService(
           ptr,
           &IID_IActiveZBandNotificationForMonitorService,
           &GUID_0f019ffe_0388_4dcf_a2e2_f059a60a5704,
           (void **)&spZbandForMonitorService.ptr_);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 743;
LABEL_6:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v6,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v4);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spZbandForMonitorService);
      return v5;
    }
    v4 = spZbandForMonitorService.ptr_->Register(
           spZbandForMonitorService.ptr_,
           &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitor,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<INotesManagerCallback,Microsoft::WRL::Details::InterfaceList<Windows::System::Private::IPendingLaunch,Microsoft::WRL::Details::Nil> > > >,1,0>,
           p_m_zBandNotificationCookie);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 744;
      goto LABEL_6;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spZbandForMonitorService);
  }
  return 0LL;
}
