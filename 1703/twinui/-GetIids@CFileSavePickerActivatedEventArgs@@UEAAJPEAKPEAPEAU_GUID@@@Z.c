/*
 * XREFs of ?GetIids@CFileSavePickerActivatedEventArgs@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1803802C0
 * Callers:
 *     ?GetIids@CFileSavePickerActivatedEventArgs@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180134580 (-GetIids@CFileSavePickerActivatedEventArgs@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsBase@@U?$InterfaceList@UIFileSavePickerActivatedEventArgs@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIFileSavePickerActivatedEventArgs2@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIComponentUIPrivateActivatedEventArgs@Private@Foundation@Windows@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIApplicationViewDataProvider@@@23@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@W7EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180134620 (-GetIids@-$RuntimeClass@U-$InterfaceList@VCActivatedEventArgsBase@@U-$InterfaceList@UIFileSavePi.c)
 *     ?GetIids@CFileSavePickerActivatedEventArgs@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180134630 (-GetIids@CFileSavePickerActivatedEventArgs@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CFileSavePickerActivatedEventArgs@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180134640 (-GetIids@CFileSavePickerActivatedEventArgs@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsBase@@U?$InterfaceList@UIFileSavePickerActivatedEventArgs@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIFileSavePickerActivatedEventArgs2@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIComponentUIPrivateActivatedEventArgs@Private@Foundation@Windows@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIApplicationViewDataProvider@@@23@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WHI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180134650 (-GetIids@-$RuntimeClass@U-$InterfaceList@VCActivatedEventArgsBase@@U-$InterfaceList_ea_180134650.c)
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsBase@@U?$InterfaceList@UIFileSavePickerActivatedEventArgs@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIFileSavePickerActivatedEventArgs2@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIComponentUIPrivateActivatedEventArgs@Private@Foundation@Windows@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIApplicationViewDataProvider@@@23@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WIA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180134660 (-GetIids@-$RuntimeClass@U-$InterfaceList@VCActivatedEventArgsBase@@U-$InterfaceList_ea_180134660.c)
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsBase@@U?$InterfaceList@UIFileSavePickerActivatedEventArgs@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIFileSavePickerActivatedEventArgs2@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIComponentUIPrivateActivatedEventArgs@Private@Foundation@Windows@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIApplicationViewDataProvider@@@23@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WII@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180134670 (-GetIids@-$RuntimeClass@U-$InterfaceList@VCActivatedEventArgsBase@@U-$InterfaceList_ea_180134670.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSavePickerActivatedEventArgs::GetIids(
        CFileSavePickerActivatedEventArgs *this,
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
    v6[3] = GUID_81c19cf1_74e6_4387_82eb_bb8fd64b4346;
    v6[4] = GUID_6b73fe13_2cf2_4d48_8cbc_af67d23f1ce7;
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
