/*
 * XREFs of ?GetIids@?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsBase@@U?$InterfaceList@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIContactPostActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x18023B670
 * Callers:
 *     ?GetIids@CContactPostActivatedEventArgs@@W7EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18012DDE0 (-GetIids@CContactPostActivatedEventArgs@@W7EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CContactPostActivatedEventArgs@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18012DDF0 (-GetIids@CContactPostActivatedEventArgs@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CContactPostActivatedEventArgs@@WHI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18012DE00 (-GetIids@CContactPostActivatedEventArgs@@WHI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CContactPostActivatedEventArgs@@WIA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18012DE10 (-GetIids@CContactPostActivatedEventArgs@@WIA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CContactPostActivatedEventArgs@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18012DF70 (-GetIids@CContactPostActivatedEventArgs@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CContactPostActivatedEventArgs@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18012DF80 (-GetIids@CContactPostActivatedEventArgs@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IContactPostActivatedEventArgs,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::GetIids(
        CContactPostActivatedEventArgs *this,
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
    v6[3] = GUID_d627a1c4_c025_4c41_9def_f1eafad075e7;
    v6[4] = GUID_b35a3c67_f1e7_4655_ad6e_4857588f552f;
    *iidCount = 5;
    *iids = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
