/*
 * XREFs of ?CreateInstance@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800F7A04
 * Callers:
 *     ?GetSetting@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x1800F9CF0 (-GetSetting@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__.c)
 * Callees:
 *     ??$Make@VCLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@@12@XZ @ 0x1800F3D8C (--$Make@VCLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-A.c)
 *     ?GetDataInstance@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@QEAAJPEBGPEAV?$shared_ptr@VCKeyboardLayoutData@@@std@@@Z @ 0x1800F8550 (-GetDataInstance@-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@QEAAJPEBGPEAV-$share.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1800FB104 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::CreateInstance(
        const unsigned __int16 *a1,
        struct SystemSettings::DataModel::CLanguageKeyboardLayoutSelection **a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  struct SystemSettings::DataModel::CLanguageKeyboardLayoutSelection *v6; // rax
  struct SystemSettings::DataModel::CLanguageKeyboardLayoutSelection *v8; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguageKeyboardLayoutSelection>((__int64)&v8);
  if ( v8 )
  {
    CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::GetDataInstance(v5, a1, (char *)v8 + 280);
    v6 = v8;
    v8 = 0LL;
    *a2 = v6;
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v8);
  return v4;
}
