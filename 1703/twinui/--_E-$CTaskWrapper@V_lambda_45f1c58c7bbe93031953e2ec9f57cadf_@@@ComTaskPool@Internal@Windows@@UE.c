/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_45f1c58c7bbe93031953e2ec9f57cadf_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1802628D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDeviceDiscoveryExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UILaunchableShellExperience@@U?$InterfaceList@UIImmersiveMonitorNotification@@U?$InterfaceList@UIDevicesFlowController@@U?$InterfaceList@UIClosable@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180262FA0 (-Release@-$RuntimeClass@U-$InterfaceList@UIDeviceDiscoveryExperienceManager@Experie_ea_180262FA0.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_45f1c58c7bbe93031953e2ec9f57cadf> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_45f1c58c7bbe93031953e2ec9f57cadf_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_45f1c58c7bbe93031953e2ec9f57cadf> > *this,
        char a2)
{
  CDevicesFlowExperienceManager *ptr; // rcx

  ptr = this->_lambda.localThis.ptr_;
  if ( ptr )
  {
    this->_lambda.localThis.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,Microsoft::WRL::Details::InterfaceList<ILaunchableShellExperience,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IDevicesFlowController,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(ptr);
  }
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
