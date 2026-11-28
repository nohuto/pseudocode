/*
 * XREFs of ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHTChangjieIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAAJPEAPEAVCCHTChangjieIMEData@@@Z @ 0x18015C684
 * Callers:
 *     ?CreateInstance@CCHTChangjieIME_CJKUIExtension@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x180156CF4 (-CreateInstance@CCHTChangjieIME_CJKUIExtension@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@.c)
 *     ?CreateInstance@CCHTChangjieIME_DefaultInputMode@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x180156ECC (-CreateInstance@CCHTChangjieIME_DefaultInputMode@DataModel@SystemSettings@@SAJPEBGPEBUListOption.c)
 *     ?CreateInstance@CCHTChangjieIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1801570A4 (-CreateInstance@CCHTChangjieIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@SAJPEBGPEAPE.c)
 *     ?CreateInstance@CCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180157150 (-CreateInstance@CCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUIS.c)
 *     ?CreateInstance@CCHTChangjieIME_IsHKSCSEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1801571FC (-CreateInstance@CCHTChangjieIME_IsHKSCSEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingI.c)
 *     ?CreateInstance@CCHTChangjieIME_ModeChangeKey@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x1801572A8 (-CreateInstance@CCHTChangjieIME_ModeChangeKey@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@2.c)
 * Callees:
 *     ?CreateInstance@CCHTChangjieIMEData@@SAJPEAPEAV1@@Z @ 0x180113214 (-CreateInstance@CCHTChangjieIMEData@@SAJPEAPEAV1@@Z.c)
 */

__int64 __fastcall CLanguageIMELogicSingleton<CCHTChangjieIMEData,&_GUID const GUID_NULL>::GetDataInstance(
        __int64 a1,
        struct CCHTChangjieIMEData **a2)
{
  __int64 result; // rax
  struct CCHTChangjieIMEData *v3; // rcx

  *a2 = 0LL;
  result = 0LL;
  v3 = qword_18044EF80;
  if ( !qword_18044EF80 )
  {
    result = CCHTChangjieIMEData::CreateInstance(&qword_18044EF80);
    if ( (int)result < 0 )
      return result;
    v3 = qword_18044EF80;
  }
  *a2 = v3;
  return result;
}
