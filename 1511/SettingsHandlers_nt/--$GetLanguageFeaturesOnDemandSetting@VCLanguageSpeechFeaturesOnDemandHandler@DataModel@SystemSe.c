/*
 * XREFs of ??$GetLanguageFeaturesOnDemandSetting@VCLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@$01@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@AEAAJPEBGAEAY01$$CBW4PayloadType@@PEAPEAUISettingItem@12@@Z @ 0x1800F6E84
 * Callers:
 *     ?GetSetting@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x180100070 (-GetSetting@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$MakeAndInitialize@VCLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@V123@AEAPEBGAEAPEBGAEAY01$$CBW4PayloadType@@@Details@WRL@Microsoft@@YAJPEAPEAVCLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@AEAPEBG1AEAY01$$CBW4PayloadType@@@Z @ 0x1800F803C (--$MakeAndInitialize@VCLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@V123@AEAP.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1801C42F8 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase::GetLanguageFeaturesOnDemandSetting<SystemSettings::DataModel::CLanguageSpeechFeaturesOnDemandHandler,2>(
        __int64 a1,
        const HSTRING__ *a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 v6; // rbx
  int v7; // edi
  __int64 v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+28h] [rbp-10h]
  __int64 v12; // [rsp+60h] [rbp+28h] BYREF
  const HSTRING__ *v13; // [rsp+68h] [rbp+30h] BYREF
  __int64 v14; // [rsp+70h] [rbp+38h] BYREF
  __int64 v15; // [rsp+78h] [rbp+40h] BYREF

  v14 = a3;
  v13 = a2;
  v11 = -2LL;
  *a4 = 0LL;
  v15 = 0LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v10);
  v14 = *(_QWORD *)(a1 + 32);
  v13 = &stru_180308740;
  v6 = 0LL;
  v10 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v12);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CLanguageSpeechFeaturesOnDemandHandler,SystemSettings::DataModel::CLanguageSpeechFeaturesOnDemandHandler,unsigned short const * &,unsigned short const * &,enum PayloadType const (&)[2]>(
         &v12,
         &v13,
         &v14,
         &unk_18030A0F0,
         v10,
         v11);
  if ( v7 >= 0 )
  {
    v6 = v12;
    v12 = 0LL;
    v10 = v6;
  }
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v12);
  if ( v7 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))(v6 + 32))(
           v6 + 32,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           &v15);
    if ( v7 >= 0 )
    {
      v8 = v15;
      v15 = 0LL;
      *a4 = v8;
    }
  }
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  return (unsigned int)v7;
}
