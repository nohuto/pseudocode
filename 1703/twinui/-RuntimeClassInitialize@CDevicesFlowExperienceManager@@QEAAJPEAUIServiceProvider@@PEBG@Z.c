/*
 * XREFs of ?RuntimeClassInitialize@CDevicesFlowExperienceManager@@QEAAJPEAUIServiceProvider@@PEBG@Z @ 0x18026303C
 * Callers:
 *     ??$MakeAndInitialize@VCDevicesFlowExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEAY0DB@$$CBG@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@AEAY0DB@$$CBG@Z @ 0x180262470 (--$MakeAndInitialize@VCDevicesFlowExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18008A8F8 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     CharmsBarStyleFlyoutExperienceManager_CreateInstanceWithHost @ 0x18027D3D4 (CharmsBarStyleFlyoutExperienceManager_CreateInstanceWithHost.c)
 */

__int64 __fastcall CDevicesFlowExperienceManager::RuntimeClassInitialize(
        CDevicesFlowExperienceManager *this,
        IServiceProvider *pServiceProvider,
        const wchar_t *pDevicesFlowExperienceID)
{
  Microsoft::WRL::ComPtr<CharmsBarStyleFlyoutExperienceManager> *p_flyoutManager; // rsi
  const wchar_t *v7; // rdx
  HRESULT InstanceWithHost; // edi
  unsigned int v9; // edx
  int v11; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  p_flyoutManager = &this->_flyoutManager;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_flyoutManager);
  InstanceWithHost = CharmsBarStyleFlyoutExperienceManager_CreateInstanceWithHost(
                       pServiceProvider,
                       v7,
                       LDF_DISMISS_ON_FOCUS_LOST|LDF_IGNORE_DISPLAY_CHANGE|LDF_EAT_INPUT_ONLY_IN_TABLET_MODE,
                       pDevicesFlowExperienceID,
                       &p_flyoutManager->ptr_);
  if ( InstanceWithHost < 0 )
  {
    v9 = 116;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v9,
      "shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      InstanceWithHost);
    return (unsigned int)InstanceWithHost;
  }
  p_flyoutManager->ptr_->_pViewEventsCallback = (SingleViewShellExperienceEventHandler *)((unsigned __int64)&this->SingleViewShellExperienceEventHandler & -(__int64)(this != 0LL));
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_monitorNotifyService);
  InstanceWithHost = pServiceProvider->QueryService(
                       pServiceProvider,
                       (const _GUID *)&SID_IImmersiveMonitorService,
                       &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
                       (void **)&this->_monitorNotifyService);
  if ( InstanceWithHost < 0 )
  {
    v9 = 118;
    goto LABEL_3;
  }
  InstanceWithHost = this->_monitorNotifyService.ptr_->Register(
                       this->_monitorNotifyService.ptr_,
                       &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IDevicesFlowController,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil> > >,1,0>,
                       &this->_dwMonitorCookie);
  if ( InstanceWithHost < 0 )
  {
    v9 = 119;
    goto LABEL_3;
  }
  Microsoft::WRL::ComPtr<IUnknown>::operator=(&this->_lifeTime, (CPenWorkspaceExperienceManager *)this);
  v11 = CompareStringOrdinal(pDevicesFlowExperienceID, -1, L"Windows.Internal.ShellExperience.DisplayTopology", -1, 0);
  this->_fDelayDestroy = v11 != 2;
  if ( v11 != 2 )
    this->_ptpTimer = CreateThreadpoolTimer(CDevicesFlowExperienceManager::s_TimerCallback, this, 0LL);
  return 0LL;
}
