/*
 * XREFs of ?GetIids@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x18023B700
 * Callers:
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@U?$InterfaceList@UIControlMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@W7EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18012DE50 (-GetIids@-$RuntimeClass@U-$InterfaceList@VContactActionControlItemBase@Internal@Contacts@Applica.c)
 *     ?GetIids@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WHI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18012DE60 (-GetIids@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WHI@EAAJPEAKPEAPEAU_GU.c)
 *     ?GetIids@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18012DFC0 (-GetIids@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBI@EAAJPEAKPEAPEAU_GU.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::GetIids(
        Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *this,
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
    *v6 = GUID_7c925755_3e48_42b4_8677_76372267033f;
    v6[1] = GUID_77d5c21a_a519_423c_a2df_2e673f4114c7;
    v6[2] = GUID_1ce0548c_7a49_4cf4_8e2d_437c94b2e895;
    v6[3] = GUID_00000038_0000_0000_c000_000000000046;
    v6[4] = GUID_290b2e5f_e401_48dd_a86b_694d4839f734;
    *iidCount = 5;
    *iids = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
