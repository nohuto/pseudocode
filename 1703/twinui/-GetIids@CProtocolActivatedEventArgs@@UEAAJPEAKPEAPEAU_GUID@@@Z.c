/*
 * XREFs of ?GetIids@CProtocolActivatedEventArgs@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180194B90
 * Callers:
 *     ?GetIids@CProtocolActivatedEventArgs@@WFA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180128AD0 (-GetIids@CProtocolActivatedEventArgs@@WFA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CProtocolActivatedEventArgs@@WFI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180128AE0 (-GetIids@CProtocolActivatedEventArgs@@WFI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@UIProtocolActivatedEventArgs@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIProtocolActivatedEventArgsWithCallerPackageFamilyNameAndData@Activation@ApplicationModel@Windows@@U?$InterfaceList@U?$CloakedIid@UIServiceProvider@@@WRL@Microsoft@@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@VCActivatedEventArgsWithViewIdBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WLA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180128AF0 (-GetIids@-$RuntimeClass@U-$InterfaceList@UIProtocolActivatedEventArgs@Activation@ApplicationMode.c)
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@UIProtocolActivatedEventArgs@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIProtocolActivatedEventArgsWithCallerPackageFamilyNameAndData@Activation@ApplicationModel@Windows@@U?$InterfaceList@U?$CloakedIid@UIServiceProvider@@@WRL@Microsoft@@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@VCActivatedEventArgsWithViewIdBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WLI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180128B00 (-GetIids@-$RuntimeClass@U-$InterfaceList@UIProtocolActivatedEventArgs@Activation@Ap_ea_180128B00.c)
 *     ?GetIids@CProtocolActivatedEventArgs@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180128B10 (-GetIids@CProtocolActivatedEventArgs@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CProtocolActivatedEventArgs@@WEA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180128B20 (-GetIids@CProtocolActivatedEventArgs@@WEA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CProtocolActivatedEventArgs@@WEI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180128B30 (-GetIids@CProtocolActivatedEventArgs@@WEI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CProtocolActivatedEventArgs@@WGA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180128B40 (-GetIids@CProtocolActivatedEventArgs@@WGA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@UIProtocolActivatedEventArgs@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIProtocolActivatedEventArgsWithCallerPackageFamilyNameAndData@Activation@ApplicationModel@Windows@@U?$InterfaceList@U?$CloakedIid@UIServiceProvider@@@WRL@Microsoft@@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@VCActivatedEventArgsWithViewIdBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WMA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180128B50 (-GetIids@-$RuntimeClass@U-$InterfaceList@UIProtocolActivatedEventArgs@Activation@Ap_ea_180128B50.c)
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@UIProtocolActivatedEventArgs@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIProtocolActivatedEventArgsWithCallerPackageFamilyNameAndData@Activation@ApplicationModel@Windows@@U?$InterfaceList@U?$CloakedIid@UIServiceProvider@@@WRL@Microsoft@@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@VCActivatedEventArgsWithViewIdBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WMI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180128B60 (-GetIids@-$RuntimeClass@U-$InterfaceList@UIProtocolActivatedEventArgs@Activation@Ap_ea_180128B60.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CProtocolActivatedEventArgs::GetIids(
        CProtocolActivatedEventArgs *this,
        unsigned int *iidCount,
        _GUID **iids)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IProtocolActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IProtocolActivatedEventArgsWithCallerPackageFamilyNameAndData,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsWithViewIdBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>>(
           this,
           iidCount,
           iids);
}
