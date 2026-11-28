/*
 * XREFs of ?CreateInstance@CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@SAJPEAVCTextServicesData@@PEAUSpellCheckerOptionItem@@PEAPEAV123@@Z @ 0x1800F7C14
 * Callers:
 *     ?GetSettingsCollection@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x1800FA2F0 (-GetSettingsCollection@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@M.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Make@VCLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800F409C (--$Make@VCLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting::CreateInstance(
        struct CTextServicesData *a1,
        struct SpellCheckerOptionItem *a2,
        struct SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting **a3)
{
  unsigned int v4; // ebx
  __int64 v7; // r9
  int v8; // eax
  bool v9; // zf
  __int64 v11; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  *a3 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting>(&v11);
  v7 = v11;
  if ( v11 )
  {
    *(_QWORD *)(v11 + 200) = a1;
    v8 = 3;
    *(_QWORD *)(v7 + 208) = a2;
    v9 = *((_QWORD *)a2 + 13) == 1LL;
    v11 = 0LL;
    if ( !v9 )
      v8 = 6;
    *(_DWORD *)(v7 + 216) = v8;
    *a3 = (struct SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting *)v7;
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return v4;
}
