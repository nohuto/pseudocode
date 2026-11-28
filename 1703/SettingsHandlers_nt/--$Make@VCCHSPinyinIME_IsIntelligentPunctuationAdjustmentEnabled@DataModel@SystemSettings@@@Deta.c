/*
 * XREFs of ??$Make@VCCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@@12@XZ @ 0x18011F20C
 * Callers:
 *     ?CreateInstance@CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180137770 (-CreateInstance@CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180128CC0 (--0CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled *v2; // rax
  __int64 IsIntelligentPunctuationAdjustmentEnabled; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled *)operator new(
                                                                                               0xF8uLL,
                                                                                               (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    IsIntelligentPunctuationAdjustmentEnabled = SystemSettings::DataModel::CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled::CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsIntelligentPunctuationAdjustmentEnabled;
  }
  return a1;
}
