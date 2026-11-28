/*
 * XREFs of ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactPostActivatedEventArgs@678@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x18021E8B0
 * Callers:
 *     ?GetIids@CContactPostActivatedEventArgs@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180102C80 (-GetIids@CContactPostActivatedEventArgs@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CContactPostActivatedEventArgs@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180102C90 (-GetIids@CContactPostActivatedEventArgs@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CContactPostActivatedEventArgs@@W7EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180102D80 (-GetIids@CContactPostActivatedEventArgs@@W7EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CContactPostActivatedEventArgs@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180102D90 (-GetIids@CContactPostActivatedEventArgs@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CContactPostActivatedEventArgs@@WJA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180102DA0 (-GetIids@CContactPostActivatedEventArgs@@WJA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CContactPostActivatedEventArgs@@WJI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180102DB0 (-GetIids@CContactPostActivatedEventArgs@@WJI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactPostActivatedEventArgs>::GetIids(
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
