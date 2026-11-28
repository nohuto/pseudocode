/*
 * XREFs of ??$Make@VCCHSPinyinIME_OutputCharsetSwitchKey@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_OutputCharsetSwitchKey@DataModel@SystemSettings@@@12@XZ @ 0x1800DF5F8
 * Callers:
 *     ?CreateInstance@CCHSPinyinIME_OutputCharsetSwitchKey@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x1800F6060 (-CreateInstance@CCHSPinyinIME_OutputCharsetSwitchKey@DataModel@SystemSettings@@SAJPEBGPEBUListOp.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSPinyinIME_OutputCharsetSwitchKey@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E7A18 (--0CCHSPinyinIME_OutputCharsetSwitchKey@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_OutputCharsetSwitchKey,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSPinyinIME_OutputCharsetSwitchKey *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSPinyinIME_OutputCharsetSwitchKey *)operator new(
                                                                            0x138uLL,
                                                                            (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CCHSPinyinIME_OutputCharsetSwitchKey::CCHSPinyinIME_OutputCharsetSwitchKey(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
