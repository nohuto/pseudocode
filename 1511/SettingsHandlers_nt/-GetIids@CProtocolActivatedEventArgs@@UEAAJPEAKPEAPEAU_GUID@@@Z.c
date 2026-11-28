/*
 * XREFs of ?GetIids@CProtocolActivatedEventArgs@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801C9CE0
 * Callers:
 *     ?GetIids@CProtocolActivatedEventArgs@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180015E10 (-GetIids@CProtocolActivatedEventArgs@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CProtocolActivatedEventArgs@@WFA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180015E20 (-GetIids@CProtocolActivatedEventArgs@@WFA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@UIProtocolActivatedEventArgs@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIProtocolActivatedEventArgsWithCallerPackageFamilyNameAndData@Activation@ApplicationModel@Windows@@U?$InterfaceList@U?$CloakedIid@UIServiceProvider@@@WRL@Microsoft@@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@VCActivatedEventArgsWithViewIdBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WKA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180015E30 (-GetIids@-$RuntimeClass@U-$InterfaceList@UIProtocolActivatedEventArgs@Activation@ApplicationMode.c)
 *     ?GetIids@CProtocolActivatedEventArgs@@WEA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180015E40 (-GetIids@CProtocolActivatedEventArgs@@WEA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CProtocolActivatedEventArgs@@WEI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180015E50 (-GetIids@CProtocolActivatedEventArgs@@WEI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CProtocolActivatedEventArgs@@WFI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180015E60 (-GetIids@CProtocolActivatedEventArgs@@WFI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@UIProtocolActivatedEventArgs@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIProtocolActivatedEventArgsWithCallerPackageFamilyNameAndData@Activation@ApplicationModel@Windows@@U?$InterfaceList@U?$CloakedIid@UIServiceProvider@@@WRL@Microsoft@@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@VCActivatedEventArgsWithViewIdBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WJI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180015E70 (-GetIids@-$RuntimeClass@U-$InterfaceList@UIProtocolActivatedEventArgs@Activation@Ap_ea_180015E70.c)
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@UIProtocolActivatedEventArgs@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIProtocolActivatedEventArgsWithCallerPackageFamilyNameAndData@Activation@ApplicationModel@Windows@@U?$InterfaceList@U?$CloakedIid@UIServiceProvider@@@WRL@Microsoft@@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@VCActivatedEventArgsWithViewIdBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WKI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180015E80 (-GetIids@-$RuntimeClass@U-$InterfaceList@UIProtocolActivatedEventArgs@Activation@Ap_ea_180015E80.c)
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@UIProtocolActivatedEventArgs@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIProtocolActivatedEventArgsWithCallerPackageFamilyNameAndData@Activation@ApplicationModel@Windows@@U?$InterfaceList@U?$CloakedIid@UIServiceProvider@@@WRL@Microsoft@@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@VCActivatedEventArgsWithViewIdBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WLA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180015E90 (-GetIids@-$RuntimeClass@U-$InterfaceList@UIProtocolActivatedEventArgs@Activation@Ap_ea_180015E90.c)
 * Callees:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UIProtocolActivatedEventArgs@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UIProtocolActivatedEventArgsWithCallerPackageFamilyNameAndData@Activation@ApplicationModel@Windows@@U?$InterfaceList@U?$CloakedIid@UIServiceProvider@@@WRL@Microsoft@@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@VCActivatedEventArgsWithViewIdBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z @ 0x1801C98CC (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceList@UI.c)
 */

__int64 __fastcall CProtocolActivatedEventArgs::GetIids(
        CProtocolActivatedEventArgs *this,
        unsigned int *a2,
        struct _GUID **a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rcx
  LPVOID v7; // r8
  struct _GUID *v8; // r8
  unsigned int v10; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v7 = CoTaskMemAlloc(0x70uLL);
  if ( v7 )
  {
    v10 = 0;
    Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IProtocolActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IProtocolActivatedEventArgsWithCallerPackageFamilyNameAndData,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsWithViewIdBase,Microsoft::WRL::Details::Nil>>>>>>,0,0>::FillArrayWithIid(
      v6,
      &v10,
      (__int64)v7);
    *a2 = 7;
    *a3 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
