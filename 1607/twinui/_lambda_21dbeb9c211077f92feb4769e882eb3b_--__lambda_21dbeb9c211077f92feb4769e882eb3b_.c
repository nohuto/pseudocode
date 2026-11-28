/*
 * XREFs of _lambda_21dbeb9c211077f92feb4769e882eb3b_::__lambda_21dbeb9c211077f92feb4769e882eb3b_ @ 0x18044019C
 * Callers:
 *     ??$Callback@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@V_lambda_21dbeb9c211077f92feb4769e882eb3b_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@@01@V_lambda_21dbeb9c211077f92feb4769e882eb3b_@@@Z @ 0x18043E16C (--$Callback@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop_ea_18043E16C.c)
 *     ??$Make@U?$InvokeHelper@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@V_lambda_21dbeb9c211077f92feb4769e882eb3b_@@$01@Details@WRL@Microsoft@@AEAV_lambda_21dbeb9c211077f92feb4769e882eb3b_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@V_lambda_21dbeb9c211077f92feb4769e882eb3b_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_21dbeb9c211077f92feb4769e882eb3b_@@@Z @ 0x18043E210 (--$Make@U-$InvokeHelper@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInt_ea_18043E210.c)
 *     ??_E?$InvokeHelper@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@V_lambda_21dbeb9c211077f92feb4769e882eb3b_@@$01@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180441190 (--_E-$InvokeHelper@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@_ea_180441190.c)
 *     _NotesManager::_WaitForWindowReadyForPresentation_::_1_::dtor$5 @ 0x18044F1AD (_NotesManager--_WaitForWindowReadyForPresentation_--_1_--dtor$5.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_21dbeb9c211077f92feb4769e882eb3b_::__lambda_21dbeb9c211077f92feb4769e882eb3b_(__int64 a1)
{
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((SizeConversionViewInfo **)(a1 + 16));
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 8));
}
