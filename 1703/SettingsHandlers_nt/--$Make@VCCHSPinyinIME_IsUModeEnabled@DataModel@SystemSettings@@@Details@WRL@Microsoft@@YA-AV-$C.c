/*
 * XREFs of ??$Make@VCCHSPinyinIME_IsUModeEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_IsUModeEnabled@DataModel@SystemSettings@@@12@XZ @ 0x18011FA7C
 * Callers:
 *     ?CreateInstance@CCHSPinyinIME_IsUModeEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180137E00 (-CreateInstance@CCHSPinyinIME_IsUModeEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingIte.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSPinyinIME_IsUModeEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1801290D0 (--0CCHSPinyinIME_IsUModeEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_IsUModeEnabled>(__int64 *a1)
{
  SystemSettings::DataModel::CCHSPinyinIME_IsUModeEnabled *v2; // rax
  __int64 IsUModeEnabled; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSPinyinIME_IsUModeEnabled *)operator new(
                                                                    0xF8uLL,
                                                                    (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    IsUModeEnabled = SystemSettings::DataModel::CCHSPinyinIME_IsUModeEnabled::CCHSPinyinIME_IsUModeEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsUModeEnabled;
  }
  return a1;
}
