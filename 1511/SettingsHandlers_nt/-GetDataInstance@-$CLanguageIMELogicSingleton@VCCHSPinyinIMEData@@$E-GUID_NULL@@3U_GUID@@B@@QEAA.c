/*
 * XREFs of ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$E?GUID_NULL@@3U_GUID@@B@@QEAAJPEAPEAVCCHSPinyinIMEData@@@Z @ 0x18014040C
 * Callers:
 *     ?CreateInstance@CCHSPinyinIME_CharacterSet@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18013B318 (-CreateInstance@CCHSPinyinIME_CharacterSet@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@P.c)
 *     ?CreateInstance@CCHSPinyinIME_DefaultMode@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18013B4FC (-CreateInstance@CCHSPinyinIME_DefaultMode@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PE.c)
 *     ?CreateInstance@CCHSPinyinIME_DeleteHistory@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013B6E0 (-CreateInstance@CCHSPinyinIME_DeleteHistory@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem.c)
 *     ?CreateInstance@CCHSPinyinIME_FloatingIconTime@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18013B8AC (-CreateInstance@CCHSPinyinIME_FloatingIconTime@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@.c)
 *     ?CreateInstance@CCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013BA90 (-CreateInstance@CCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@2.c)
 *     ?CreateInstance@CCHSPinyinIME_IsAutoExpansionEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013BB48 (-CreateInstance@CCHSPinyinIME_IsAutoExpansionEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISe.c)
 *     ?CreateInstance@CCHSPinyinIME_IsCloudCandidateEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013BC00 (-CreateInstance@CCHSPinyinIME_IsCloudCandidateEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUIS.c)
 *     ?CreateInstance@CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013BCB8 (-CreateInstance@CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@SAJPEBG.c)
 *     ?CreateInstance@CCHSPinyinIME_IsReadingAutoCorrectionEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013BD70 (-CreateInstance@CCHSPinyinIME_IsReadingAutoCorrectionEnabled@DataModel@SystemSettings@@SAJPEBGPE.c)
 *     ?CreateInstance@CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013BE28 (-CreateInstance@CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISet.c)
 *     ?CreateInstance@CCHSPinyinIME_ModeKeyAssign@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18013BEE0 (-CreateInstance@CCHSPinyinIME_ModeKeyAssign@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@.c)
 *     ?CreateInstance@CCHSPinyinIME_PinyinStyle@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18013C0C4 (-CreateInstance@CCHSPinyinIME_PinyinStyle@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PE.c)
 *     ?CreateInstance@CCHSPinyinIME_RestoreDefault@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013C2A8 (-CreateInstance@CCHSPinyinIME_RestoreDefault@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingIte.c)
 * Callees:
 *     ?CreateInstance@CCHSPinyinIMEData@@SAJPEAPEAV1@@Z @ 0x18010A628 (-CreateInstance@CCHSPinyinIMEData@@SAJPEAPEAV1@@Z.c)
 */

__int64 __fastcall CLanguageIMELogicSingleton<CCHSPinyinIMEData,_GUID const GUID_NULL>::GetDataInstance(
        __int64 a1,
        struct CCHSPinyinIMEData **a2)
{
  __int64 result; // rax
  struct CCHSPinyinIMEData *v3; // rcx

  *a2 = 0LL;
  result = 0LL;
  v3 = qword_1803A2DB0;
  if ( !qword_1803A2DB0 )
  {
    result = CCHSPinyinIMEData::CreateInstance(&qword_1803A2DB0);
    if ( (int)result < 0 )
      return result;
    v3 = qword_1803A2DB0;
  }
  *a2 = v3;
  return result;
}
