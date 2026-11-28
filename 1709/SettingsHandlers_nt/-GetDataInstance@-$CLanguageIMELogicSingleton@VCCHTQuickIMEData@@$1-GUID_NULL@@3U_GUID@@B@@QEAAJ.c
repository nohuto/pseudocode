/*
 * XREFs of ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHTQuickIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAAJPEAPEAVCCHTQuickIMEData@@@Z @ 0x1800FE85C
 * Callers:
 *     ?CreateInstance@CCHTQuickIME_CJKUIExtension@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x1800F84A0 (-CreateInstance@CCHTQuickIME_CJKUIExtension@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@.c)
 *     ?CreateInstance@CCHTQuickIME_DefaultInputMode@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x1800F8564 (-CreateInstance@CCHTQuickIME_DefaultInputMode@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@2.c)
 *     ?CreateInstance@CCHTQuickIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1800F8628 (-CreateInstance@CCHTQuickIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUI.c)
 *     ?CreateInstance@CCHTQuickIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1800F86DC (-CreateInstance@CCHTQuickIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISett.c)
 *     ?CreateInstance@CCHTQuickIME_IsHKSCSEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1800F8790 (-CreateInstance@CCHTQuickIME_IsHKSCSEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem.c)
 *     ?CreateInstance@CCHTQuickIME_ModeChangeKey@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x1800F8844 (-CreateInstance@CCHTQuickIME_ModeChangeKey@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@P.c)
 * Callees:
 *     ?CreateInstance@CCHTQuickIMEData@@SAJPEAPEAV1@@Z @ 0x18012DC08 (-CreateInstance@CCHTQuickIMEData@@SAJPEAPEAV1@@Z.c)
 */

__int64 __fastcall CLanguageIMELogicSingleton<CCHTQuickIMEData,&_GUID const GUID_NULL>::GetDataInstance(
        __int64 a1,
        struct CCHTQuickIMEData **a2)
{
  __int64 result; // rax
  struct CCHTQuickIMEData *v3; // rcx

  *a2 = 0LL;
  result = 0LL;
  v3 = qword_1803B9DE0;
  if ( !qword_1803B9DE0 )
  {
    result = CCHTQuickIMEData::CreateInstance(&qword_1803B9DE0);
    if ( (int)result < 0 )
      return result;
    v3 = qword_1803B9DE0;
  }
  *a2 = v3;
  return result;
}
