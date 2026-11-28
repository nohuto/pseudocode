/*
 * XREFs of ?RuntimeClassInitialize@DevicesCharmUISession@@QEAAJPEAVCDevicesFlow@@PEAUIUnknown@@PEAUIDevicesCharmSqmWriter@@W4DEVICESFLOW_FLAGS@@@Z @ 0x1803F5740
 * Callers:
 *     ??$MakeAndInitialize@VDevicesCharmUISession@@V1@QEAVCDevicesFlow@@PEAUIUnknown@@PEAUIDevicesCharmSqmWriter@@AEAW4DEVICESFLOW_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAVDevicesCharmUISession@@$$QEBQEAVCDevicesFlow@@$$QEAPEAUIUnknown@@$$QEAPEAUIDevicesCharmSqmWriter@@AEAW4DEVICESFLOW_FLAGS@@@Z @ 0x1803F3694 (--$MakeAndInitialize@VDevicesCharmUISession@@V1@QEAVCDevicesFlow@@PEAUIUnknown@@PEAUIDevicesChar.c)
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18008A8F8 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x18009FFF0 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIDesktopAppXActivator@@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1801A0330 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIDesktopAppXActivator@@U-$InterfaceList@VCWRLOb.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIActionSpaceFlow@@U?$InterfaceList@UIApplicationInvocableFlow@@U?$InterfaceList@UIDevicesFlow@@U?$InterfaceList@UIDevicesFlowProvider@@U?$InterfaceList@VCFlowBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803F5580 (-Release@-$RuntimeClass@U-$InterfaceList@UIActionSpaceFlow@@U-$InterfaceList@UIAppl_ea_1803F5580.c)
 */

__int64 __fastcall DevicesCharmUISession::RuntimeClassInitialize(
        DevicesCharmUISession *this,
        CDevicesFlow *pDevicesFlow,
        CPenWorkspaceExperienceManager *pUnkUIObject,
        IAppLayoutItem *pDevicesCharmSqmWriter,
        DEVICESFLOW_FLAGS dfFlags)
{
  CDevicesFlow *v7; // r10
  CDevicesFlow *ptr; // rcx

  v7 = pDevicesFlow;
  if ( this->_spDevicesFlow.ptr_ != pDevicesFlow )
  {
    if ( pDevicesFlow )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDesktopAppXActivator,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)pDevicesFlow);
    ptr = this->_spDevicesFlow.ptr_;
    this->_spDevicesFlow.ptr_ = v7;
    if ( ptr )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IActionSpaceFlow,Microsoft::WRL::Details::InterfaceList<IApplicationInvocableFlow,Microsoft::WRL::Details::InterfaceList<IDevicesFlow,Microsoft::WRL::Details::InterfaceList<IDevicesFlowProvider,Microsoft::WRL::Details::InterfaceList<CFlowBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
  }
  Microsoft::WRL::ComPtr<IUnknown>::operator=(&this->_spUnkUIObject, pUnkUIObject);
  Microsoft::WRL::ComPtr<IStream>::operator=(
    (Microsoft::WRL::ComPtr<IUIAutomationElement> *)&this->_spDevicesCharmSqmWriter,
    pDevicesCharmSqmWriter);
  this->_dfFlags = dfFlags;
  return 0LL;
}
