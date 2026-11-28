/*
 * XREFs of ??$Make@VCLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800D1B28
 * Callers:
 *     ?CreateInstance@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800D56D0 (-CreateInstance@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@SAJPEBUSet.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D33A4 (--0CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting,>(
        __int64 a1)
{
  SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting *v2; // rax
  __int64 v3; // rdi

  *(_QWORD *)a1 = 0LL;
  v2 = (SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting *)operator new(
                                                                                   0x130uLL,
                                                                                   (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::CLanguageInstalledProfilesCollectionSetting(v2);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 64LL) + 16LL))(*(_QWORD *)a1 + 64LL);
    *(_QWORD *)a1 = v3;
  }
  return a1;
}
