/*
 * XREFs of ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHSWubiIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAAJPEAPEAVCCHSWubiIMEData@@@Z @ 0x18015C5FC
 * Callers:
 *     ?CreateInstance@CCHSWubiIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x1801552D0 (-CreateInstance@CCHSWubiIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@SAJPEBGPEBU.c)
 *     ?CreateInstance@CCHSWubiIME_CandidateWindowFontName@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1801554A8 (-CreateInstance@CCHSWubiIME_CandidateWindowFontName@DataModel@SystemSettings@@SAJPEBGPEAPEAUISet.c)
 *     ?CreateInstance@CCHSWubiIME_CandidateWindowFontSize@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x180155668 (-CreateInstance@CCHSWubiIME_CandidateWindowFontSize@DataModel@SystemSettings@@SAJPEBGPEBUListOpt.c)
 *     ?CreateInstance@CCHSWubiIME_DefaultMode@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x180155840 (-CreateInstance@CCHSWubiIME_DefaultMode@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAP.c)
 *     ?CreateInstance@CCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x180155A18 (-CreateInstance@CCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23.c)
 *     ?CreateInstance@CCHSWubiIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180155BF0 (-CreateInstance@CCHSWubiIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@SAJPEB.c)
 *     ?CreateInstance@CCHSWubiIME_IsInvalidCodeWarningEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180155C9C (-CreateInstance@CCHSWubiIME_IsInvalidCodeWarningEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAU.c)
 *     ?CreateInstance@CCHSWubiIME_IsPinyinMixEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180155D48 (-CreateInstance@CCHSWubiIME_IsPinyinMixEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingI.c)
 *     ?CreateInstance@CCHSWubiIME_IsRemainingCodeEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180155DF4 (-CreateInstance@CCHSWubiIME_IsRemainingCodeEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISett.c)
 *     ?CreateInstance@CCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180155EA0 (-CreateInstance@CCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@SAJPEBGP.c)
 *     ?CreateInstance@CCHSWubiIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180155F4C (-CreateInstance@CCHSWubiIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@SAJPEBGPEA.c)
 *     ?CreateInstance@CCHSWubiIME_IsWubiAutoFinalizeEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180155FF8 (-CreateInstance@CCHSWubiIME_IsWubiAutoFinalizeEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUIS.c)
 *     ?CreateInstance@CCHSWubiIME_LanguageBar@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1801560A4 (-CreateInstance@CCHSWubiIME_LanguageBar@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@.c)
 *     ?CreateInstance@CCHSWubiIME_PinyinMixOrder@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x180156150 (-CreateInstance@CCHSWubiIME_PinyinMixOrder@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@P.c)
 * Callees:
 *     ?CreateInstance@CCHSWubiIMEData@@SAJPEAPEAV1@@Z @ 0x180112E60 (-CreateInstance@CCHSWubiIMEData@@SAJPEAPEAV1@@Z.c)
 */

__int64 __fastcall CLanguageIMELogicSingleton<CCHSWubiIMEData,&_GUID const GUID_NULL>::GetDataInstance(
        __int64 a1,
        struct CCHSWubiIMEData **a2)
{
  __int64 result; // rax
  struct CCHSWubiIMEData *v3; // rcx

  *a2 = 0LL;
  result = 0LL;
  v3 = qword_18044EE00;
  if ( !qword_18044EE00 )
  {
    result = CCHSWubiIMEData::CreateInstance(&qword_18044EE00);
    if ( (int)result < 0 )
      return result;
    v3 = qword_18044EE00;
  }
  *a2 = v3;
  return result;
}
