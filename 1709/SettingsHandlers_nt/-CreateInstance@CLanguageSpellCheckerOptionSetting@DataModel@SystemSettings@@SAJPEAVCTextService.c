/*
 * XREFs of ?CreateInstance@CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@SAJPEAVCTextServicesData@@PEAUSpellCheckerOptionItem@@PEAPEAV123@@Z @ 0x1800D5998
 * Callers:
 *     ?GetSettingsCollection@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x1800D7EA0 (-GetSettingsCollection@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@M.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D37C4 (--0CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting::CreateInstance(
        struct CTextServicesData *a1,
        struct SpellCheckerOptionItem *a2,
        struct SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting **a3)
{
  __int64 v5; // rbx
  SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting *v7; // rax
  bool v8; // cl
  unsigned int v9; // edi
  int v10; // ecx
  SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting *v12; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v5 = 0LL;
  v12 = 0LL;
  v7 = (SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting *)operator new(
                                                                          0xF0uLL,
                                                                          (const struct std::nothrow_t *)&std::nothrow);
  v8 = 0;
  if ( v7 )
  {
    v12 = SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting::CLanguageSpellCheckerOptionSetting(v7);
    v5 = (__int64)v12;
    if ( v12 )
      v8 = 1;
  }
  v9 = !v8 ? 0x8007000E : 0;
  if ( v8 )
  {
    *(_QWORD *)(v5 + 216) = a1;
    v10 = 3;
    *(_QWORD *)(v5 + 224) = a2;
    if ( *((_QWORD *)a2 + 13) != 1LL )
      v10 = 6;
    v12 = 0LL;
    *(_DWORD *)(v5 + 232) = v10;
    *a3 = (struct SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting *)v5;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return v9;
}
