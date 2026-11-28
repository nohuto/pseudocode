/*
 * XREFs of ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@VCAppLayoutOperation@@U?$InterfaceList@U?$ChainInterfaces@UIWindowArrangementOperation@@UIAppLayoutOperationBuilder@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18052BECC
 * Callers:
 *     ??$_HandleFlashingChange@V_lambda_d2283a63d6b85274b5dfb750ad5a931e_@@@CApplicationViewManager@@AEAAJV_lambda_d2283a63d6b85274b5dfb750ad5a931e_@@H@Z @ 0x18005FD74 (--$_HandleFlashingChange@V_lambda_d2283a63d6b85274b5dfb750ad5a931e_@@@CApplicationViewManager@@A.c)
 *     ??0?$CAsyncCallbackWithLambda@V_lambda_4ec0d0aedae2454e9a5895c6518b92e7_@@@@QEAA@AEBV_lambda_4ec0d0aedae2454e9a5895c6518b92e7_@@@Z @ 0x1800608A8 (--0-$CAsyncCallbackWithLambda@V_lambda_4ec0d0aedae2454e9a5895c6518b92e7_@@@@QEAA@AEBV_lambda_4ec.c)
 *     ?GetViewManager@CGlobals@ApplicationViewManagement@@SA?AV?$ComPtr@VCApplicationViewManager@@@WRL@Microsoft@@XZ @ 0x1800CC6DC (-GetViewManager@CGlobals@ApplicationViewManagement@@SA-AV-$ComPtr@VCApplicationViewManager@@@WRL.c)
 *     ??$MakeAndInitialize@VSwitchItemFilteredCollection@@V1@AEAPEAUIObservableObjectArray@@@Details@WRL@Microsoft@@YAJPEAPEAVSwitchItemFilteredCollection@@AEAPEAUIObservableObjectArray@@@Z @ 0x180149DB8 (--$MakeAndInitialize@VSwitchItemFilteredCollection@@V1@AEAPEAUIObservableObjectArray@@@Details@W.c)
 *     ??$MakeAndInitialize@VCGlobals@ApplicationViewManagement@@V12@AEAPEAVCApplicationViewManager@@@Details@WRL@Microsoft@@YAJPEAPEAVCGlobals@ApplicationViewManagement@@AEAPEAVCApplicationViewManager@@@Z @ 0x18018594C (--$MakeAndInitialize@VCGlobals@ApplicationViewManagement@@V12@AEAPEAVCApplicationViewManager@@@D.c)
 *     ??$_HandleFlashingChange@V_lambda_dafc2c99c39dbaf60a815ea558bf8360_@@@CApplicationViewManager@@AEAAJV_lambda_dafc2c99c39dbaf60a815ea558bf8360_@@H@Z @ 0x1802BB788 (--$_HandleFlashingChange@V_lambda_dafc2c99c39dbaf60a815ea558bf8360_@@@CApplicationViewManager@@A.c)
 *     ??0?$CAsyncCallbackWithLambda@V_lambda_a6f0781d5a0c949f3d6e70d6333b43cc_@@@@QEAA@AEBV_lambda_a6f0781d5a0c949f3d6e70d6333b43cc_@@@Z @ 0x1802BB930 (--0-$CAsyncCallbackWithLambda@V_lambda_a6f0781d5a0c949f3d6e70d6333b43cc_@@@@QEAA@AEBV_lambda_a6f.c)
 *     ?Run@?$ObservablePropertyCallback@V_lambda_f388ba99653cfb86d5d2a92c071f58bb_@@@@UEAAXXZ @ 0x1804297E0 (-Run@-$ObservablePropertyCallback@V_lambda_f388ba99653cfb86d5d2a92c071f58bb_@@@@UEAAXXZ.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@VCAppLayoutOperation@@U?$InterfaceList@U?$ChainInterfaces@UITabletModePositionerOperation@@UIAppLayoutOperationBuilder@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18052BD30 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@VCApp_ea_18052BD30.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<CAppLayoutOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IWindowArrangementOperation,IAppLayoutOperationBuilder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
        __int64 a1,
        volatile int *a2)
{
  return Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a1 + 172), a2);
}
