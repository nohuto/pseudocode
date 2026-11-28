/*
 * XREFs of ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHTChangjieIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAAJPEAPEAVCCHTChangjieIMEData@@@Z @ 0x1800FE820
 * Callers:
 *     ?CreateInstance@CCHTChangjieIME_CJKUIExtension@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x1800F8038 (-CreateInstance@CCHTChangjieIME_CJKUIExtension@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@.c)
 *     ?CreateInstance@CCHTChangjieIME_DefaultInputMode@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x1800F80FC (-CreateInstance@CCHTChangjieIME_DefaultInputMode@DataModel@SystemSettings@@SAJPEBGPEBUListOption.c)
 *     ?CreateInstance@CCHTChangjieIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1800F81C0 (-CreateInstance@CCHTChangjieIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@SAJPEBGPEAPE.c)
 *     ?CreateInstance@CCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1800F8274 (-CreateInstance@CCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUIS.c)
 *     ?CreateInstance@CCHTChangjieIME_IsHKSCSEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1800F8328 (-CreateInstance@CCHTChangjieIME_IsHKSCSEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingI.c)
 *     ?CreateInstance@CCHTChangjieIME_ModeChangeKey@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x1800F83DC (-CreateInstance@CCHTChangjieIME_ModeChangeKey@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@2.c)
 * Callees:
 *     ?CreateInstance@CCHTChangjieIMEData@@SAJPEAPEAV1@@Z @ 0x18012DB78 (-CreateInstance@CCHTChangjieIMEData@@SAJPEAPEAV1@@Z.c)
 */

__int64 __fastcall CLanguageIMELogicSingleton<CCHTChangjieIMEData,&_GUID const GUID_NULL>::GetDataInstance(
        __int64 a1,
        struct CCHTChangjieIMEData **a2)
{
  __int64 result; // rax
  struct CCHTChangjieIMEData *v3; // rcx

  *a2 = 0LL;
  result = 0LL;
  v3 = qword_1803B9D20;
  if ( !qword_1803B9D20 )
  {
    result = CCHTChangjieIMEData::CreateInstance(&qword_1803B9D20);
    if ( (int)result < 0 )
      return result;
    v3 = qword_1803B9D20;
  }
  *a2 = v3;
  return result;
}
