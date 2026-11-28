/*
 * XREFs of ??$Make@VCCHSPinyinIME_LanguageBar@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_LanguageBar@DataModel@SystemSettings@@@12@XZ @ 0x18013D700
 * Callers:
 *     ?CreateInstance@CCHSPinyinIME_LanguageBar@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180154CB4 (-CreateInstance@CCHSPinyinIME_LanguageBar@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@2.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSPinyinIME_LanguageBar@DataModel@SystemSettings@@QEAA@XZ @ 0x180142F78 (--0CCHSPinyinIME_LanguageBar@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_LanguageBar>(__int64 *a1)
{
  SystemSettings::DataModel::CCHSPinyinIME_LanguageBar *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSPinyinIME_LanguageBar *)operator new(
                                                                 0xF8uLL,
                                                                 (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CCHSPinyinIME_LanguageBar::CCHSPinyinIME_LanguageBar(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
