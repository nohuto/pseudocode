/*
 * XREFs of ?CreateInstance@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800D5A50
 * Callers:
 *     ?GetSetting@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x1800D7890 (-GetSetting@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__.c)
 * Callees:
 *     ??$Make@VCLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800D1F24 (--$Make@VCLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@$$V@Details@WRL.c)
 *     wil::ResultFromException__lambda_db0e755404b65faef24057850576873a___ @ 0x1800D2760 (wil--ResultFromException__lambda_db0e755404b65faef24057850576873a___.c)
 *     ?GetDataInstance@?$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@QEAAJPEBGPEAV?$shared_ptr@VCTextServicesData@@@std@@@Z @ 0x1800D61B8 (-GetDataInstance@-$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@QEAAJPEBGPEAV-$shared_.c)
 *     ?InternalRelease@?$ComPtr@VCLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D8B64 (-InternalRelease@-$ComPtr@VCLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSetting.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::CreateInstance(
        const unsigned __int16 *a1,
        struct SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting **a2)
{
  __int64 v3; // rcx
  signed int DataInstance; // ebx
  struct SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting *v5; // rax
  void **v7[3]; // [rsp+28h] [rbp-18h] BYREF
  const unsigned __int16 *v8; // [rsp+50h] [rbp+10h] BYREF
  struct SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting *v9; // [rsp+58h] [rbp+18h] BYREF

  v8 = a1;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting,>((__int64)&v9);
  DataInstance = v9 == 0LL ? 0x8007000E : 0;
  if ( v9 )
  {
    LOBYTE(v3) = 1;
    DataInstance = CLanguageSpecificOptionSingleton<CTextServicesData>::GetDataInstance(v3, v8, (char *)v9 + 296);
    if ( DataInstance >= 0 )
    {
      v7[0] = (void **)&v9;
      v7[1] = (void **)&v8;
      DataInstance = wil::ResultFromException__lambda_db0e755404b65faef24057850576873a___(v7);
      if ( DataInstance >= 0 )
      {
        v5 = v9;
        v9 = 0LL;
        *a2 = v5;
      }
    }
  }
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting>::InternalRelease(&v9);
  return (unsigned int)DataInstance;
}
