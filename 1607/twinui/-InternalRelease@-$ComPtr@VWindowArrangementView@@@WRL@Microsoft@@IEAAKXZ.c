/*
 * XREFs of ?InternalRelease@?$ComPtr@VWindowArrangementView@@@WRL@Microsoft@@IEAAKXZ @ 0x180530FF0
 * Callers:
 *     ??$MakeAndInitialize@VWindowArrangementView@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVWindowArrangementView@@@Z @ 0x18052EC20 (--$MakeAndInitialize@VWindowArrangementView@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVWindowArrangem.c)
 *     ??1?$CDCompBatchAnimationCallback@V_lambda_1e8babdc788a6e1bc35f0a8bf805071f_@@@@UEAA@XZ @ 0x18052F200 (--1-$CDCompBatchAnimationCallback@V_lambda_1e8babdc788a6e1bc35f0a8bf805071f_@@@@UEAA@XZ.c)
 *     ??1?$CDCompBatchAnimationCallback@V_lambda_d996df4ae651642ba189a9f5cbef4ddb_@@@@UEAA@XZ @ 0x18052F230 (--1-$CDCompBatchAnimationCallback@V_lambda_d996df4ae651642ba189a9f5cbef4ddb_@@@@UEAA@XZ.c)
 *     _lambda_d996df4ae651642ba189a9f5cbef4ddb_::operator() @ 0x18052F438 (_lambda_d996df4ae651642ba189a9f5cbef4ddb_--operator().c)
 *     ??_G?$CTaskWrapper@V_lambda_1a08449ab0a2814bb2af7204eecc9930_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18052F550 (--_G-$CTaskWrapper@V_lambda_1a08449ab0a2814bb2af7204eecc9930_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?CancelPlacement@WindowArrangementView@@UEAAJXZ @ 0x18052FAB0 (-CancelPlacement@WindowArrangementView@@UEAAJXZ.c)
 *     ?Hide@WindowArrangementView@@UEAAX_N@Z @ 0x1805306A0 (-Hide@WindowArrangementView@@UEAAX_N@Z.c)
 *     ?ResetPlaceModeIdleTimer@WindowArrangementView@@AEAAXXZ @ 0x180531AE8 (-ResetPlaceModeIdleTimer@WindowArrangementView@@AEAAXXZ.c)
 *     ?SetPlaceModeIdleAnimationEnabled@WindowArrangementView@@AEAAX_N@Z @ 0x180531C90 (-SetPlaceModeIdleAnimationEnabled@WindowArrangementView@@AEAAX_N@Z.c)
 *     ?Show@WindowArrangementView@@UEAAJPEAUtagRECT@@AEBUtagPOINT@@@Z @ 0x180531F30 (-Show@WindowArrangementView@@UEAAJPEAUtagRECT@@AEBUtagPOINT@@@Z.c)
 *     ?ShowView@WindowArrangementView@@AEAAJPEAUtagRECT@@AEBUtagPOINT@@@Z @ 0x180532250 (-ShowView@WindowArrangementView@@AEAAJPEAUtagRECT@@AEBUtagPOINT@@@Z.c)
 *     ?TickPlaceModeIdleAnimation@WindowArrangementView@@AEAAJXZ @ 0x180532C20 (-TickPlaceModeIdleAnimation@WindowArrangementView@@AEAAJXZ.c)
 *     ?WindowArrangementView_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1805338D4 (-WindowArrangementView_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIWindowArrangementView@@U?$InterfaceList@UITabletModeInputCallback@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIDragVisualHost@@U?$InterfaceList@U?$ChainInterfaces@UIShellTargetingBackContractNotification@@UIShellTargetingContractNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180531A90 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIWi_ea_180531A90.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IWindowArrangementView,Microsoft::WRL::Details::InterfaceList<ITabletModeInputCallback,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IDragVisualHost,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IShellTargetingBackContractNotification,IShellTargetingContractNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
  }
  return result;
}
