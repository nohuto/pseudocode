/*
 * XREFs of ??$Make@VCCHSPinyinIME_IsOpenEmoticonSymbolViewKeyEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_IsOpenEmoticonSymbolViewKeyEnabled@DataModel@SystemSettings@@@12@XZ @ 0x18011F3BC
 * Callers:
 *     ?CreateInstance@CCHSPinyinIME_IsOpenEmoticonSymbolViewKeyEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1801378C0 (-CreateInstance@CCHSPinyinIME_IsOpenEmoticonSymbolViewKeyEnabled@DataModel@SystemSettings@@SAJPE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSPinyinIME_IsOpenEmoticonSymbolViewKeyEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180128D90 (--0CCHSPinyinIME_IsOpenEmoticonSymbolViewKeyEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_IsOpenEmoticonSymbolViewKeyEnabled>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSPinyinIME_IsOpenEmoticonSymbolViewKeyEnabled *v2; // rax
  __int64 IsOpenEmoticonSymbolViewKeyEnabled; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSPinyinIME_IsOpenEmoticonSymbolViewKeyEnabled *)operator new(
                                                                                        0xF8uLL,
                                                                                        (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    IsOpenEmoticonSymbolViewKeyEnabled = SystemSettings::DataModel::CCHSPinyinIME_IsOpenEmoticonSymbolViewKeyEnabled::CCHSPinyinIME_IsOpenEmoticonSymbolViewKeyEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsOpenEmoticonSymbolViewKeyEnabled;
  }
  return a1;
}
