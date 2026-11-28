/*
 * XREFs of ?GetIids@CTrayBatteryFlyoutExperienceManager@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180261D00
 * Callers:
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@UITrayBatteryFlyoutExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UIClosable@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18012FF00 (-GetIids@-$RuntimeClass@U-$InterfaceList@UITrayBatteryFlyoutExperienceManager@Experience@Shell@I.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTrayBatteryFlyoutExperienceManager::GetIids(
        CTrayBatteryFlyoutExperienceManager *this,
        unsigned int *iidCount,
        _GUID **iids)
{
  unsigned int v3; // ebx
  _GUID *v6; // rax

  v3 = 0;
  *iids = 0LL;
  *iidCount = 0;
  v6 = (_GUID *)CoTaskMemAlloc(0x30uLL);
  if ( v6 )
  {
    *v6 = GUID_0a73aedc_1c68_410d_8d53_63af80951e8f;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    v6[2] = GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e;
    *iidCount = 3;
    *iids = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
