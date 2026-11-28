/*
 * XREFs of ?GetIids@CDeviceActivatedEventArgs@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1802E00F0
 * Callers:
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsWithViewIdBase@@U?$InterfaceList@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@W7EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801DDD40 (-GetIids@-$RuntimeClass@U-$InterfaceList@VCActivatedEventArgsWithViewIdBase@@U-$InterfaceList@UI.c)
 *     ?GetIids@CDeviceActivatedEventArgs@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801DDD50 (-GetIids@CDeviceActivatedEventArgs@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CDeviceActivatedEventArgs@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801DDD60 (-GetIids@CDeviceActivatedEventArgs@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsWithViewIdBase@@U?$InterfaceList@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WHA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801DDD70 (-GetIids@-$RuntimeClass@U-$InterfaceList@VCActivatedEventArgsWithViewIdBase@@U-$Int_ea_1801DDD70.c)
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsWithViewIdBase@@U?$InterfaceList@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WIA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801DDD80 (-GetIids@-$RuntimeClass@U-$InterfaceList@VCActivatedEventArgsWithViewIdBase@@U-$Int_ea_1801DDD80.c)
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsWithViewIdBase@@U?$InterfaceList@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WLI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801DDD90 (-GetIids@-$RuntimeClass@U-$InterfaceList@VCActivatedEventArgsWithViewIdBase@@U-$Int_ea_1801DDD90.c)
 *     ?GetIids@CDeviceActivatedEventArgs@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801DDDA0 (-GetIids@CDeviceActivatedEventArgs@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CDeviceActivatedEventArgs@@WGI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801DDDB0 (-GetIids@CDeviceActivatedEventArgs@@WGI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsWithViewIdBase@@U?$InterfaceList@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WHI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801DDDC0 (-GetIids@-$RuntimeClass@U-$InterfaceList@VCActivatedEventArgsWithViewIdBase@@U-$Int_ea_1801DDDC0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDeviceActivatedEventArgs::GetIids(
        CDeviceActivatedEventArgs *this,
        unsigned int *a2,
        struct _GUID **a3)
{
  unsigned int v3; // ebx
  struct _GUID *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (struct _GUID *)CoTaskMemAlloc(0x60uLL);
  if ( v6 )
  {
    *v6 = GUID_cf651713_cd08_4fd8_b697_a281b6544e2e;
    v6[1] = GUID_1cf09b9e_9962_4936_80ff_afc8e8ae5c8c;
    v6[2] = GUID_930cef4b_b829_40fc_88f4_8513e8a64738;
    v6[3] = GUID_33f288a6_5c2c_4d27_bac7_7536088f1219;
    v6[4] = GUID_00000038_0000_0000_c000_000000000046;
    v6[5] = GUID_cd50b9a9_ce10_44d2_8234_c355a073ef33;
    *a2 = 6;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
