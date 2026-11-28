/*
 * XREFs of ?GetIids@CFileOpenPickerActivatedEventArgs@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x18034B3C0
 * Callers:
 *     ?GetIids@CFileOpenPickerActivatedEventArgs@@W7EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180109080 (-GetIids@CFileOpenPickerActivatedEventArgs@@W7EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIFileOpenPickerActivatedEventArgs@Activation@ApplicationModel@Windows@@UIFileOpenPickerActivatedEventArgs2@678@UIComponentUIPrivateActivatedEventArgs@Private@Foundation@8@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIApplicationViewDataProvider@@@23@@23@@Details@WRL@Microsoft@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180109090 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCAct_ea_180109090.c)
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIFileOpenPickerActivatedEventArgs@Activation@ApplicationModel@Windows@@UIFileOpenPickerActivatedEventArgs2@678@UIComponentUIPrivateActivatedEventArgs@Private@Foundation@8@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIApplicationViewDataProvider@@@23@@23@@Details@WRL@Microsoft@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801090A0 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCAct_ea_1801090A0.c)
 *     ?GetIids@CFileOpenPickerActivatedEventArgs@@WJI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801090B0 (-GetIids@CFileOpenPickerActivatedEventArgs@@WJI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIFileOpenPickerActivatedEventArgs@Activation@ApplicationModel@Windows@@UIFileOpenPickerActivatedEventArgs2@678@UIComponentUIPrivateActivatedEventArgs@Private@Foundation@8@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIApplicationViewDataProvider@@@23@@23@@Details@WRL@Microsoft@@WKA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801090C0 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCAct_ea_1801090C0.c)
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIFileOpenPickerActivatedEventArgs@Activation@ApplicationModel@Windows@@UIFileOpenPickerActivatedEventArgs2@678@UIComponentUIPrivateActivatedEventArgs@Private@Foundation@8@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIApplicationViewDataProvider@@@23@@23@@Details@WRL@Microsoft@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180109170 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCAct_ea_180109170.c)
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIFileOpenPickerActivatedEventArgs@Activation@ApplicationModel@Windows@@UIFileOpenPickerActivatedEventArgs2@678@UIComponentUIPrivateActivatedEventArgs@Private@Foundation@8@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIApplicationViewDataProvider@@@23@@23@@Details@WRL@Microsoft@@WJA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180109180 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCAct_ea_180109180.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileOpenPickerActivatedEventArgs::GetIids(
        CFileOpenPickerActivatedEventArgs *this,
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
    v6[2] = GUID_00000038_0000_0000_c000_000000000046;
    v6[3] = GUID_72827082_5525_4bf2_bc09_1f5095d4964d;
    v6[4] = GUID_5e731f66_8d1f_45fb_af1d_73205c8fc7a1;
    v6[5] = GUID_88142b7c_1ba3_4f41_b143_8404272b2d4d;
    *iidCount = 6;
    *iids = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
