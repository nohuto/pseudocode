/*
 * XREFs of ??$GetLanguageFeaturesOnDemandSetting@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@$03@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@AEAAJPEBGAEAY03$$CBW4PayloadType@@PEAPEAUISettingItem@12@@Z @ 0x1800F329C
 * Callers:
 *     ?GetSetting@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x1800F9CF0 (-GetSetting@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UISettingItem@DataModel@SystemSettings@@@?$ComPtr@VCCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800F3160 (--$As@UISettingItem@DataModel@SystemSettings@@@-$ComPtr@VCCHSPinyinIME_EUDPProfileSetting@DataMo.c)
 *     ??$MakeAndInitialize@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@V123@AEAPEBGAEAPEBGAEAY03$$CBW4PayloadType@@@Details@WRL@Microsoft@@YAJPEAPEAVCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEAPEBG1AEAY03$$CBW4PayloadType@@@Z @ 0x1800F4424 (--$MakeAndInitialize@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@V1_ea_1800F4424.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1800FB104 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase::GetLanguageFeaturesOnDemandSetting<SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler,4>(
        __int64 a1,
        const HSTRING__ *a2,
        __int64 a3,
        __int64 *a4)
{
  int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v10[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v11; // [rsp+50h] [rbp+20h] BYREF
  const HSTRING__ *v12; // [rsp+58h] [rbp+28h] BYREF
  __int64 v13; // [rsp+60h] [rbp+30h] BYREF
  __int64 v14; // [rsp+68h] [rbp+38h] BYREF

  v13 = a3;
  v12 = a2;
  v10[1] = -2LL;
  *a4 = 0LL;
  v10[0] = 0LL;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v14);
  v13 = *(_QWORD *)(a1 + 32);
  v12 = &stru_180344E40;
  v14 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v11);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler,SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler,unsigned short const * &,unsigned short const * &,enum PayloadType const (&)[4]>(
         &v11,
         &v12,
         &v13,
         &unk_180346BD8);
  if ( v6 >= 0 )
  {
    v7 = v11;
    v11 = 0LL;
    v14 = v7;
  }
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v11);
  if ( v6 >= 0 )
  {
    v6 = Microsoft::WRL::ComPtr<SystemSettings::DataModel::CCHSPinyinIME_EUDPProfileSetting>::As<SystemSettings::DataModel::ISettingItem>(
           (__int64)&v14,
           v10);
    if ( v6 >= 0 )
    {
      v8 = v10[0];
      v10[0] = 0LL;
      *a4 = v8;
    }
  }
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
  return (unsigned int)v6;
}
