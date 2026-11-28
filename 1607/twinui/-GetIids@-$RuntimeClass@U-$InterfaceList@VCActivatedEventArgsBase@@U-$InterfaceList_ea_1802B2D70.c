/*
 * XREFs of ?GetIids@?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsBase@@U?$InterfaceList@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIAppointmentsProviderReplaceAppointmentActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1802B2D70
 * Callers:
 *     ?GetIids@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@W7EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801DBA70 (-GetIids@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@W7EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801DBA80 (-GetIids@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsBase@@U?$InterfaceList@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIAppointmentsProviderReplaceAppointmentActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801DBA90 (-GetIids@-$RuntimeClass@U-$InterfaceList@VCActivatedEventArgsBase@@U-$InterfaceList_ea_1801DBA90.c)
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsBase@@U?$InterfaceList@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIAppointmentsProviderReplaceAppointmentActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801DBAA0 (-GetIids@-$RuntimeClass@U-$InterfaceList@VCActivatedEventArgsBase@@U-$InterfaceList_ea_1801DBAA0.c)
 *     ?GetIids@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WHA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801DBB70 (-GetIids@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WHA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WHI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801DBB80 (-GetIids@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WHI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IAppointmentsProviderActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IAppointmentsProviderReplaceAppointmentActivatedEventArgs,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::GetIids(
        __int64 a1,
        _DWORD *a2,
        GUID **a3)
{
  unsigned int v3; // ebx
  GUID *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (GUID *)CoTaskMemAlloc(0x50uLL);
  if ( v6 )
  {
    *v6 = GUID_cf651713_cd08_4fd8_b697_a281b6544e2e;
    v6[1] = GUID_1cf09b9e_9962_4936_80ff_afc8e8ae5c8c;
    v6[2] = GUID_00000038_0000_0000_c000_000000000046;
    v6[3] = GUID_3364c405_933c_4e7d_a034_500fb8dcd9f3;
    v6[4] = GUID_1551b7d4_a981_4067_8a62_0524e4ade121;
    *a2 = 5;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
