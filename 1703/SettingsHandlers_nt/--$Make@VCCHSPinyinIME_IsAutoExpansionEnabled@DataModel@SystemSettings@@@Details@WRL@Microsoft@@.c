/*
 * XREFs of ??$Make@VCCHSPinyinIME_IsAutoExpansionEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_IsAutoExpansionEnabled@DataModel@SystemSettings@@@12@XZ @ 0x18011ECFC
 * Callers:
 *     ?CreateInstance@CCHSPinyinIME_IsAutoExpansionEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180137380 (-CreateInstance@CCHSPinyinIME_IsAutoExpansionEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISe.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSPinyinIME_IsAutoExpansionEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180128A50 (--0CCHSPinyinIME_IsAutoExpansionEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_IsAutoExpansionEnabled>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSPinyinIME_IsAutoExpansionEnabled *v2; // rax
  __int64 IsAutoExpansionEnabled; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSPinyinIME_IsAutoExpansionEnabled *)operator new(
                                                                            0xF8uLL,
                                                                            (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    IsAutoExpansionEnabled = SystemSettings::DataModel::CCHSPinyinIME_IsAutoExpansionEnabled::CCHSPinyinIME_IsAutoExpansionEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsAutoExpansionEnabled;
  }
  return a1;
}
