/*
 * XREFs of ?GetIids@CDeviceActivatedEventArgs@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801B8700
 * Callers:
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsWithViewIdBase@@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@@Details@WRL@Microsoft@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180100900 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCAct_ea_180100900.c)
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsWithViewIdBase@@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@@Details@WRL@Microsoft@@WJA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180100910 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCAct_ea_180100910.c)
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsWithViewIdBase@@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@@Details@WRL@Microsoft@@WKA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180100920 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCAct_ea_180100920.c)
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsWithViewIdBase@@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@@Details@WRL@Microsoft@@W7EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180100930 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCAct_ea_180100930.c)
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsWithViewIdBase@@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@@Details@WRL@Microsoft@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180100940 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCAct_ea_180100940.c)
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsWithViewIdBase@@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@@Details@WRL@Microsoft@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180100950 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCAct_ea_180100950.c)
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsWithViewIdBase@@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@@Details@WRL@Microsoft@@WII@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180100960 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCAct_ea_180100960.c)
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsWithViewIdBase@@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@@Details@WRL@Microsoft@@WJI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180100970 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCAct_ea_180100970.c)
 *     ?GetIids@CDeviceActivatedEventArgs@@WOI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180100980 (-GetIids@CDeviceActivatedEventArgs@@WOI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDeviceActivatedEventArgs::GetIids(
        CDeviceActivatedEventArgs *this,
        unsigned int *iidCount,
        _GUID **iids)
{
  unsigned int v3; // ebx
  _GUID *v6; // rax

  v3 = 0;
  *iids = 0LL;
  *iidCount = 0;
  v6 = (_GUID *)CoTaskMemAlloc(0x60uLL);
  if ( v6 )
  {
    *v6 = GUID_cf651713_cd08_4fd8_b697_a281b6544e2e;
    v6[1] = GUID_1cf09b9e_9962_4936_80ff_afc8e8ae5c8c;
    v6[2] = GUID_930cef4b_b829_40fc_88f4_8513e8a64738;
    v6[3] = GUID_33f288a6_5c2c_4d27_bac7_7536088f1219;
    v6[4] = GUID_00000038_0000_0000_c000_000000000046;
    v6[5] = GUID_cd50b9a9_ce10_44d2_8234_c355a073ef33;
    *iidCount = 6;
    *iids = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
