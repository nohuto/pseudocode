/*
 * XREFs of ??$Make@VCCHSPinyinIME_OpenEmoticonSymbolViewKey@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_OpenEmoticonSymbolViewKey@DataModel@SystemSettings@@@12@XZ @ 0x1800DF520
 * Callers:
 *     ?CreateInstance@CCHSPinyinIME_OpenEmoticonSymbolViewKey@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x1800F5F9C (-CreateInstance@CCHSPinyinIME_OpenEmoticonSymbolViewKey@DataModel@SystemSettings@@SAJPEBGPEBULis.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSPinyinIME_OpenEmoticonSymbolViewKey@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E796C (--0CCHSPinyinIME_OpenEmoticonSymbolViewKey@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_OpenEmoticonSymbolViewKey,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSPinyinIME_OpenEmoticonSymbolViewKey *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSPinyinIME_OpenEmoticonSymbolViewKey *)operator new(
                                                                               0x138uLL,
                                                                               (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CCHSPinyinIME_OpenEmoticonSymbolViewKey::CCHSPinyinIME_OpenEmoticonSymbolViewKey(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
