/*
 * XREFs of ?GetIids@?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsBase@@U?$InterfaceList@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIAppointmentsProviderReplaceAppointmentActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801AC110
 * Callers:
 *     ?GetIids@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@W7EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180129D50 (-GetIids@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@W7EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180129D60 (-GetIids@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsBase@@U?$InterfaceList@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIAppointmentsProviderReplaceAppointmentActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180129D70 (-GetIids@-$RuntimeClass@U-$InterfaceList@VCActivatedEventArgsBase@@U-$InterfaceList_ea_180129D70.c)
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsBase@@U?$InterfaceList@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIAppointmentsProviderReplaceAppointmentActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180129E40 (-GetIids@-$RuntimeClass@U-$InterfaceList@VCActivatedEventArgsBase@@U-$InterfaceList_ea_180129E40.c)
 *     ?GetIids@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WHI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180129E50 (-GetIids@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WHI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WIA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180129E60 (-GetIids@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WIA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IAppointmentsProviderActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IAppointmentsProviderReplaceAppointmentActivatedEventArgs,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::GetIids(
        CAppointmentsProviderReplaceAppointmentActivatedEventArgs *this,
        unsigned int *iidCount,
        _GUID **iids)
{
  unsigned int v3; // ebx
  _GUID *v6; // rax

  v3 = 0;
  *iids = 0LL;
  *iidCount = 0;
  v6 = (_GUID *)CoTaskMemAlloc(0x50uLL);
  if ( v6 )
  {
    *v6 = GUID_cf651713_cd08_4fd8_b697_a281b6544e2e;
    v6[1] = GUID_1cf09b9e_9962_4936_80ff_afc8e8ae5c8c;
    v6[2] = GUID_00000038_0000_0000_c000_000000000046;
    v6[3] = GUID_3364c405_933c_4e7d_a034_500fb8dcd9f3;
    v6[4] = GUID_1551b7d4_a981_4067_8a62_0524e4ade121;
    *iidCount = 5;
    *iids = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
