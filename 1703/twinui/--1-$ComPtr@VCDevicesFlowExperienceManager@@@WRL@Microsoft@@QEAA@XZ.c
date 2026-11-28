/*
 * XREFs of ??1?$ComPtr@VCDevicesFlowExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x18026270C
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CDevicesFlowExperienceManager_IInspectable_IServiceProvider_____ptr64_&___ptr64_unsigned_short_const_(&___ptr64)[49]__::_1_::dtor$0 @ 0x18026250E (_Microsoft--WRL--Details--MakeAndInitialize_CDevicesFlowExperienceManager_IInspectable_IServiceP.c)
 *     _CDevicesFlowExperienceManager::DisplaySettingsChange_::_1_::dtor$0 @ 0x180262B01 (_CDevicesFlowExperienceManager--DisplaySettingsChange_--_1_--dtor$0.c)
 *     _CDevicesFlowExperienceManager::s_TimerCallback_::_1_::dtor$0 @ 0x180263795 (_CDevicesFlowExperienceManager--s_TimerCallback_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDeviceDiscoveryExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UILaunchableShellExperience@@U?$InterfaceList@UIImmersiveMonitorNotification@@U?$InterfaceList@UIDevicesFlowController@@U?$InterfaceList@UIClosable@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180262FA0 (-Release@-$RuntimeClass@U-$InterfaceList@UIDeviceDiscoveryExperienceManager@Experie_ea_180262FA0.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CDevicesFlowExperienceManager>::~ComPtr<CDevicesFlowExperienceManager>(
        Microsoft::WRL::ComPtr<CDevicesFlowExperienceManager> *this)
{
  CDevicesFlowExperienceManager *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,Microsoft::WRL::Details::InterfaceList<ILaunchableShellExperience,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IDevicesFlowController,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(ptr);
  }
}
