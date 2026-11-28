/*
 * XREFs of ??$Make@VCCHSPinyinIME_IsSmartFuzzyPinyinEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_IsSmartFuzzyPinyinEnabled@DataModel@SystemSettings@@@12@XZ @ 0x18011F8CC
 * Callers:
 *     ?CreateInstance@CCHSPinyinIME_IsSmartFuzzyPinyinEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180137CB0 (-CreateInstance@CCHSPinyinIME_IsSmartFuzzyPinyinEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAU.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSPinyinIME_IsSmartFuzzyPinyinEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180129000 (--0CCHSPinyinIME_IsSmartFuzzyPinyinEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_IsSmartFuzzyPinyinEnabled>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSPinyinIME_IsSmartFuzzyPinyinEnabled *v2; // rax
  __int64 IsSmartFuzzyPinyinEnabled; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSPinyinIME_IsSmartFuzzyPinyinEnabled *)operator new(
                                                                               0xF8uLL,
                                                                               (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    IsSmartFuzzyPinyinEnabled = SystemSettings::DataModel::CCHSPinyinIME_IsSmartFuzzyPinyinEnabled::CCHSPinyinIME_IsSmartFuzzyPinyinEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsSmartFuzzyPinyinEnabled;
  }
  return a1;
}
