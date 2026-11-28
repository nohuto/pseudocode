/*
 * XREFs of ??$GetLanguageFeaturesOnDemandSetting@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@$00@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@AEAAJPEBGAEAY00$$CBW4PayloadType@@PEAPEAUISettingItem@12@@Z @ 0x1800F6C80
 * Callers:
 *     ?GetSetting@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x180100070 (-GetSetting@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UISettingItem@DataModel@SystemSettings@@@?$ComPtr@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800F6C28 (--$As@UISettingItem@DataModel@SystemSettings@@@-$ComPtr@VCLanguageFeaturesOnDemandHandler@DataMo.c)
 *     ??$MakeAndInitialize@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@V123@AEAPEBGAEAPEBGAEAY00$$CBW4PayloadType@@@Details@WRL@Microsoft@@YAJPEAPEAVCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEAPEBG1AEAY00$$CBW4PayloadType@@@Z @ 0x1800F7DC4 (--$MakeAndInitialize@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@V123@AEAPEBGAEA.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1801C42F8 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase::GetLanguageFeaturesOnDemandSetting<SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler,1>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-20h] BYREF
  _QWORD v12[3]; // [rsp+28h] [rbp-18h] BYREF
  __int64 v13; // [rsp+60h] [rbp+20h] BYREF
  __int64 v14; // [rsp+68h] [rbp+28h] BYREF
  __int64 v15; // [rsp+78h] [rbp+38h] BYREF

  v14 = a2;
  v12[1] = -2LL;
  *a4 = 0LL;
  v11 = 0LL;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v15);
  v14 = *(_QWORD *)(a1 + 32);
  v12[0] = &stru_180293E00;
  v15 = 0LL;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v13);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler,SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler,unsigned short const * &,unsigned short const * &,enum PayloadType const (&)[1]>(
         &v13,
         v12,
         &v14,
         a3);
  if ( v7 >= 0 )
  {
    v8 = v13;
    v13 = 0LL;
    v15 = v8;
  }
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v13);
  if ( v7 >= 0 )
  {
    v7 = Microsoft::WRL::ComPtr<SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler>::As<SystemSettings::DataModel::ISettingItem>(
           (__int64)&v15,
           &v11);
    if ( v7 >= 0 )
    {
      v9 = v11;
      v11 = 0LL;
      *a4 = v9;
    }
  }
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return (unsigned int)v7;
}
