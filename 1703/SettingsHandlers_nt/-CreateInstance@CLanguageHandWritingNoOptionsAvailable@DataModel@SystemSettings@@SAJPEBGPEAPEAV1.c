/*
 * XREFs of ?CreateInstance@CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800F77C0
 * Callers:
 *     ?GetSetting@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x1800F9CF0 (-GetSetting@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__.c)
 * Callees:
 *     ??$Make@VCLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@@12@XZ @ 0x1800F3A1C (--$Make@VCLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@@Details@WRL@Microsoft.c)
 *     ?GetDataInstance@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEBGPEAV?$shared_ptr@VCHandWritingData@@@std@@@Z @ 0x1800F84E4 (-GetDataInstance@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEBGPEAV-$shared_p.c)
 *     ?InternalRelease@?$ComPtr@VCLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1800FB0DC (-InternalRelease@-$ComPtr@VCLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSetting.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable::CreateInstance(
        const unsigned __int16 *a1,
        struct SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable **a2)
{
  __int64 v4; // rcx
  int DataInstance; // ebx
  struct SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable *v6; // rcx
  struct SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable *v8; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable>((__int64)&v8);
  if ( v8 )
  {
    DataInstance = CLanguageSpecificOptionSingleton<CHandWritingData>::GetDataInstance(v4, a1, (char *)v8 + 280);
    if ( DataInstance >= 0 )
    {
      v6 = v8;
      v8 = 0LL;
      *a2 = v6;
    }
  }
  else
  {
    DataInstance = -2147024882;
  }
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting>::InternalRelease(&v8);
  return (unsigned int)DataInstance;
}
