/*
 * XREFs of ?CreateInstance@CSearchingForFeaturesHandler@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800D5D08
 * Callers:
 *     ?GetSetting@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x1800D7890 (-GetSetting@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180021ACC (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     ??$MakeAndInitialize@VCSearchingForFeaturesHandler@DataModel@SystemSettings@@V123@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCSearchingForFeaturesHandler@DataModel@SystemSettings@@AEAPEBG@Z @ 0x1800D2420 (--$MakeAndInitialize@VCSearchingForFeaturesHandler@DataModel@SystemSettings@@V123@AEAPEBG@Detail.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CSearchingForFeaturesHandler::CreateInstance(
        const unsigned __int16 *a1,
        struct SystemSettings::DataModel::CSearchingForFeaturesHandler **a2)
{
  int v3; // ebx
  struct SystemSettings::DataModel::CSearchingForFeaturesHandler *v4; // rcx
  SystemSettings::DataModel::CSearchingForFeaturesHandler *v6[3]; // [rsp+20h] [rbp-18h] BYREF
  struct SystemSettings::DataModel::CSearchingForFeaturesHandler *v7; // [rsp+40h] [rbp+8h] BYREF

  v6[1] = (SystemSettings::DataModel::CSearchingForFeaturesHandler *)-2LL;
  v6[0] = (SystemSettings::DataModel::CSearchingForFeaturesHandler *)&stru_18030F420;
  *a2 = 0LL;
  v7 = 0LL;
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v7);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CSearchingForFeaturesHandler,SystemSettings::DataModel::CSearchingForFeaturesHandler,unsigned short const * &>(
         (__int64 *)&v7,
         v6);
  if ( v3 >= 0 )
  {
    v4 = v7;
    v7 = 0LL;
    *a2 = v4;
  }
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v7);
  return (unsigned int)v3;
}
