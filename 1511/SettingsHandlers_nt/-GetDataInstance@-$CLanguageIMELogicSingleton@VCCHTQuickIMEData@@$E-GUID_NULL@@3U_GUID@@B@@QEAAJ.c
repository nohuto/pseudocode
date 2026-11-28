/*
 * XREFs of ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHTQuickIMEData@@$E?GUID_NULL@@3U_GUID@@B@@QEAAJPEAPEAVCCHTQuickIMEData@@@Z @ 0x18014051C
 * Callers:
 *     ?CreateInstance@CCHTQuickIME_CJKUIExtension@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18013DA68 (-CreateInstance@CCHTQuickIME_CJKUIExtension@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@.c)
 *     ?CreateInstance@CCHTQuickIME_DefaultInputMode@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18013DC4C (-CreateInstance@CCHTQuickIME_DefaultInputMode@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@2.c)
 *     ?CreateInstance@CCHTQuickIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013DE30 (-CreateInstance@CCHTQuickIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUI.c)
 *     ?CreateInstance@CCHTQuickIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013DEE8 (-CreateInstance@CCHTQuickIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISett.c)
 *     ?CreateInstance@CCHTQuickIME_IsHKSCSEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013DFA0 (-CreateInstance@CCHTQuickIME_IsHKSCSEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem.c)
 *     ?CreateInstance@CCHTQuickIME_ModeChangeKey@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18013E058 (-CreateInstance@CCHTQuickIME_ModeChangeKey@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@P.c)
 * Callees:
 *     ?CreateInstance@CCHTQuickIMEData@@SAJPEAPEAV1@@Z @ 0x18010ACA0 (-CreateInstance@CCHTQuickIMEData@@SAJPEAPEAV1@@Z.c)
 */

__int64 __fastcall CLanguageIMELogicSingleton<CCHTQuickIMEData,_GUID const GUID_NULL>::GetDataInstance(
        __int64 a1,
        struct CCHTQuickIMEData **a2)
{
  __int64 result; // rax
  struct CCHTQuickIMEData *v3; // rcx

  *a2 = 0LL;
  result = 0LL;
  v3 = qword_1803A30B0;
  if ( !qword_1803A30B0 )
  {
    result = CCHTQuickIMEData::CreateInstance(&qword_1803A30B0);
    if ( (int)result < 0 )
      return result;
    v3 = qword_1803A30B0;
  }
  *a2 = v3;
  return result;
}
