/*
 * XREFs of ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIBroadcastDVRComponent@@U?$InterfaceList@UIBroadcastDVRCommand@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIImmersiveApplicationNotification@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIImmersiveSessionIdleNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1802F2C30
 * Callers:
 *     _Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__IBroadcastDVRComponent_IBroadcastDVRCommand_CImmersiveShellComponentWithGITSite_IImmersiveApplicationNotification_IApplicationViewChangeListener_IImmersiveWindowMessageNotification_IImmersiveSessionIdleNotification_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil_::_Implements_Microsoft::WRL::RuntimeClassFlags_2__IBroadcastDVRComponent_IBroadcastDVRCommand_CImmersiveShellComponentWithGITSite_IImmersiveApplicationNotification_IApplicationViewChangeListener_IImmersiveWindowMessageNotification_IImmersiveSessionIdleNotification_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil__::_1_::dtor$0 @ 0x1802F2B8E (_Microsoft--WRL--Implements_Microsoft--WRL--RuntimeClassFlags_2__IBroadcastDVRComponent_IBroadca.c)
 *     _BroadcastDVRComponent::_BroadcastDVRComponent_::_1_::dtor$11 @ 0x1802F3027 (_BroadcastDVRComponent--_BroadcastDVRComponent_--_1_--dtor$11.c)
 * Callees:
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x1802793CC (--1CImmersiveShellComponent@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IBroadcastDVRComponent,Microsoft::WRL::Details::InterfaceList<IBroadcastDVRCommand,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil>>>>>>>,1,0>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IBroadcastDVRComponent,Microsoft::WRL::Details::InterfaceList<IBroadcastDVRCommand,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil>>>>>>>,1,0>(
        __int64 a1)
{
  CWRLObjectWithGITSite *v1; // rbx

  v1 = (CWRLObjectWithGITSite *)(a1 + 16);
  CImmersiveShellComponent::~CImmersiveShellComponent((CImmersiveShellComponent *)(a1 + 48));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(v1);
}
