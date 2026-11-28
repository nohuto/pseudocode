/*
 * XREFs of ?GetIids@CCHSPinyinIME_EUDPClearButton@DataModel@SystemSettings@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180028310
 * Callers:
 *     ?GetIids@CCHSPinyinIME_IsAutoExpansionEnabled@DataModel@SystemSettings@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18003D360 (-GetIids@CCHSPinyinIME_IsAutoExpansionEnabled@DataModel@SystemSettings@@WCA@EAAJPEAKPEAPEAU_GUID.c)
 *     ?GetIids@CCHSPinyinIME_IsAutoExpansionEnabled@DataModel@SystemSettings@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18003D5D0 (-GetIids@CCHSPinyinIME_IsAutoExpansionEnabled@DataModel@SystemSettings@@WBI@EAAJPEAKPEAPEAU_GUID.c)
 *     ?GetIids@CCHTChangjieIME_CJKUIExtension@DataModel@SystemSettings@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18003D980 (-GetIids@CCHTChangjieIME_CJKUIExtension@DataModel@SystemSettings@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CCHSPinyinIME_IsSmartSelfLearningEnabled@DataModel@SystemSettings@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18003E230 (-GetIids@CCHSPinyinIME_IsSmartSelfLearningEnabled@DataModel@SystemSettings@@WBA@EAAJPEAKPEAPEAU_.c)
 *     ?GetIids@CCHSPinyinIME_IsSmartSelfLearningEnabled@DataModel@SystemSettings@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18003E240 (-GetIids@CCHSPinyinIME_IsSmartSelfLearningEnabled@DataModel@SystemSettings@@WBI@EAAJPEAKPEAPEAU_.c)
 *     ?GetIids@CCHSPinyinIME_IsSmartSelfLearningEnabled@DataModel@SystemSettings@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18003E250 (-GetIids@CCHSPinyinIME_IsSmartSelfLearningEnabled@DataModel@SystemSettings@@WCA@EAAJPEAKPEAPEAU_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPClearButton::GetIids(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPClearButton *this,
        unsigned int *a2,
        struct _GUID **a3)
{
  unsigned int v3; // ebx
  struct _GUID *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (struct _GUID *)CoTaskMemAlloc(0x50uLL);
  if ( v6 )
  {
    *v6 = GUID_40c037cc_d8bf_489e_8697_d66baa3221bf;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    v6[2] = GUID_7cf1e617_fe1e_48ef_8962_40a425d21d7e;
    v6[3] = GUID_dff43ddc_7d1d_4899_94c5_a2a06e177712;
    v6[4] = GUID_32572999_399d_40ff_a423_3595b4dc993b;
    *a2 = 5;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
