/*
 * XREFs of ??$Make@VCCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800DCA24
 * Callers:
 *     ?CreateInstance@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1800F3618 (-CreateInstance@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@SAJP.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E5A80 (--0CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeCollectionSetting,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeCollectionSetting *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeCollectionSetting *)operator new(
                                                                                         0x3F0uLL,
                                                                                         (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeCollectionSetting::CCHSPinyinIME_DoublePinyinSchemeCollectionSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
