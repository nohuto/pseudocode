/*
 * XREFs of ?GetIids@CTrayMtcUvcFlyoutExperienceManager@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180246310
 * Callers:
 *     ?GetIids@CTrayMtcUvcFlyoutExperienceManager@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180104B70 (-GetIids@CTrayMtcUvcFlyoutExperienceManager@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTrayMtcUvcFlyoutExperienceManager::GetIids(
        CTrayMtcUvcFlyoutExperienceManager *this,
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
    *v6 = GUID_7154c95d_c519_49bd_a97e_645bbfabe111;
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
