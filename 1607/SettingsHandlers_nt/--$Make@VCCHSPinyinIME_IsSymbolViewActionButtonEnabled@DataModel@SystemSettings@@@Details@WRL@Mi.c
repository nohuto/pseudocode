/*
 * XREFs of ??$Make@VCCHSPinyinIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@@12@XZ @ 0x18013D618
 * Callers:
 *     ?CreateInstance@CCHSPinyinIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180154C08 (-CreateInstance@CCHSPinyinIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@SAJPEBGP.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSPinyinIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180142F0C (--0CCHSPinyinIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_IsSymbolViewActionButtonEnabled>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSPinyinIME_IsSymbolViewActionButtonEnabled *v2; // rax
  __int64 IsSymbolViewActionButtonEnabled; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSPinyinIME_IsSymbolViewActionButtonEnabled *)operator new(
                                                                                     0xF8uLL,
                                                                                     (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    IsSymbolViewActionButtonEnabled = SystemSettings::DataModel::CCHSPinyinIME_IsSymbolViewActionButtonEnabled::CCHSPinyinIME_IsSymbolViewActionButtonEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsSymbolViewActionButtonEnabled;
  }
  return a1;
}
