/*
 * XREFs of ?AddRef@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UIObjectWithOpenWithFlags@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1804E0390
 * Callers:
 *     ??$_FindFrameWrapper@V_lambda_691d3b14a6f357c8b21f2100038d6bd9_@@@CApplicationFrameService@@AEAAJV_lambda_691d3b14a6f357c8b21f2100038d6bd9_@@PEAPEAVCApplicationFrameWrapper@@@Z @ 0x180104594 (--$_FindFrameWrapper@V_lambda_691d3b14a6f357c8b21f2100038d6bd9_@@@CApplicationFrameService@@AEAA.c)
 *     ??$_FindFrameWrapper@V_lambda_d5c7cbbc439aa6a2a7ca836937602fed_@@@CApplicationFrameService@@AEAAJV_lambda_d5c7cbbc439aa6a2a7ca836937602fed_@@PEAPEAVCApplicationFrameWrapper@@@Z @ 0x18010465C (--$_FindFrameWrapper@V_lambda_d5c7cbbc439aa6a2a7ca836937602fed_@@@CApplicationFrameService@@AEAA.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@U?$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1801E08E0 (-AddRef@-$RuntimeClass@U-$InterfaceList@U-$ITypedEventHandler@PEAVSplashScreen@Activation@Applic.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIPenWorkspaceScreenCaptureBroker@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x1801E6D70 (-AddRef@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@UIPenWorkspaceS.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VWrlIDuiBehaviorImpl@@U?$InterfaceList@UIDirectManipulationViewportEventHandler@@U?$InterfaceList@UIGestureProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x1801E70D0 (-AddRef@-$RuntimeClass@U-$InterfaceList@VWrlIDuiBehaviorImpl@@U-$InterfaceList@UIDirectManipulat.c)
 *     ?AddRef@CachedFileUpdateActivator@@UEAAKXZ @ 0x1804A5690 (-AddRef@CachedFileUpdateActivator@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IObjectWithOpenWithFlags,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(
        __int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManager,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(a1);
}
