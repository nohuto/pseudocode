/*
 * XREFs of ??$Make@VCCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@@12@XZ @ 0x18013D530
 * Callers:
 *     ?CreateInstance@CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180154B5C (-CreateInstance@CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISet.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180142EA0 (--0CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_IsSelfLearningEnabled>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSPinyinIME_IsSelfLearningEnabled *v2; // rax
  __int64 IsSelfLearningEnabled; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSPinyinIME_IsSelfLearningEnabled *)operator new(
                                                                           0xF8uLL,
                                                                           (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    IsSelfLearningEnabled = SystemSettings::DataModel::CCHSPinyinIME_IsSelfLearningEnabled::CCHSPinyinIME_IsSelfLearningEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsSelfLearningEnabled;
  }
  return a1;
}
