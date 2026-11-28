/*
 * XREFs of ?CreateInstance@CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800D55B4
 * Callers:
 *     ?GetSetting@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x1800D7890 (-GetSetting@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__.c)
 * Callees:
 *     ??$Make@VCLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@@12@XZ @ 0x1800D1970 (--$Make@VCLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@$$V@Details@WRL@M.c)
 *     ?GetDataInstance@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEBGPEAV?$shared_ptr@VCHandWritingData@@@std@@@Z @ 0x1800D614C (-GetDataInstance@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEBGPEAV-$shared_p.c)
 *     ?InternalRelease@?$ComPtr@VCLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D8B64 (-InternalRelease@-$ComPtr@VCLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSetting.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::CreateInstance(
        const unsigned __int16 *a1,
        struct SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport **a2)
{
  __int64 v4; // rcx
  signed int DataInstance; // ebx
  struct SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport *v6; // rcx
  struct SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport *v8; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport,>((__int64)&v8);
  DataInstance = v8 == 0LL ? 0x8007000E : 0;
  if ( v8 )
  {
    DataInstance = CLanguageSpecificOptionSingleton<CHandWritingData>::GetDataInstance(v4, a1, (char *)v8 + 288);
    if ( DataInstance >= 0 )
    {
      v6 = v8;
      v8 = 0LL;
      *a2 = v6;
    }
  }
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting>::InternalRelease(&v8);
  return (unsigned int)DataInstance;
}
