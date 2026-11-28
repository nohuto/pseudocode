/*
 * XREFs of ?GetIids@CAppointmentsProviderAddAppointmentActivatedEventArgs@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x18018AF90
 * Callers:
 *     ?GetIids@CAppointmentsProviderAddAppointmentActivatedEventArgs@@W7EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800FE860 (-GetIids@CAppointmentsProviderAddAppointmentActivatedEventArgs@@W7EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderAddAppointmentActivatedEventArgs@678@@Details@WRL@Microsoft@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800FE870 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventAr.c)
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderAddAppointmentActivatedEventArgs@678@@Details@WRL@Microsoft@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800FE880 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCAct_ea_1800FE880.c)
 *     ?GetIids@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WJA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800FE890 (-GetIids@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WJA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderAddAppointmentActivatedEventArgs@678@@Details@WRL@Microsoft@@WJI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800FE8A0 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCAct_ea_1800FE8A0.c)
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderAddAppointmentActivatedEventArgs@678@@Details@WRL@Microsoft@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800FE960 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCAct_ea_1800FE960.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentsProviderAddAppointmentActivatedEventArgs::GetIids(
        CAppointmentsProviderAddAppointmentActivatedEventArgs *this,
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
    v6[4] = GUID_a2861367_cee5_4e4d_9ed7_41c34ec18b02;
    *iidCount = 5;
    *iids = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
