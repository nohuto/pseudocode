/*
 * XREFs of ??$Make@VCCHSPinyinIME_IsOutputCharsetSwitchKeyEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_IsOutputCharsetSwitchKeyEnabled@DataModel@SystemSettings@@@12@XZ @ 0x18011F494
 * Callers:
 *     ?CreateInstance@CCHSPinyinIME_IsOutputCharsetSwitchKeyEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180137968 (-CreateInstance@CCHSPinyinIME_IsOutputCharsetSwitchKeyEnabled@DataModel@SystemSettings@@SAJPEBGP.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSPinyinIME_IsOutputCharsetSwitchKeyEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180128DF8 (--0CCHSPinyinIME_IsOutputCharsetSwitchKeyEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_IsOutputCharsetSwitchKeyEnabled>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSPinyinIME_IsOutputCharsetSwitchKeyEnabled *v2; // rax
  __int64 IsOutputCharsetSwitchKeyEnabled; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSPinyinIME_IsOutputCharsetSwitchKeyEnabled *)operator new(
                                                                                     0xF8uLL,
                                                                                     (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    IsOutputCharsetSwitchKeyEnabled = SystemSettings::DataModel::CCHSPinyinIME_IsOutputCharsetSwitchKeyEnabled::CCHSPinyinIME_IsOutputCharsetSwitchKeyEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsOutputCharsetSwitchKeyEnabled;
  }
  return a1;
}
