/*
 * XREFs of _lambda_d8c6eea96159d1ed2a3b1353873092c7_::__lambda_d8c6eea96159d1ed2a3b1353873092c7_ @ 0x18037AFE0
 * Callers:
 *     ??$Callback@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@V_lambda_d8c6eea96159d1ed2a3b1353873092c7_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@@01@V_lambda_d8c6eea96159d1ed2a3b1353873092c7_@@@Z @ 0x18037A99C (--$Callback@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop_ea_18037A99C.c)
 *     ??$Make@U?$InvokeHelper@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@V_lambda_d8c6eea96159d1ed2a3b1353873092c7_@@$01@Details@WRL@Microsoft@@AEAV_lambda_d8c6eea96159d1ed2a3b1353873092c7_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@V_lambda_d8c6eea96159d1ed2a3b1353873092c7_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_d8c6eea96159d1ed2a3b1353873092c7_@@@Z @ 0x18037AB10 (--$Make@U-$InvokeHelper@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInt_ea_18037AB10.c)
 *     ??_E?$InvokeHelper@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@V_lambda_d8c6eea96159d1ed2a3b1353873092c7_@@$01@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18037B520 (--_E-$InvokeHelper@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@_ea_18037B520.c)
 *     _CStartSizingFrame::WaitForWindowReadiness_::_1_::dtor$5 @ 0x18037C015 (_CStartSizingFrame--WaitForWindowReadiness_--_1_--dtor$5.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_d8c6eea96159d1ed2a3b1353873092c7_::__lambda_d8c6eea96159d1ed2a3b1353873092c7_(__int64 a1)
{
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((SizeConversionViewInfo **)(a1 + 16));
  return Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease((__int64 *)a1);
}
