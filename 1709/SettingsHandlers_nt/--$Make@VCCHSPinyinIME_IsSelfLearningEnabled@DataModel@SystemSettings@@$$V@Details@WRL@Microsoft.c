/*
 * XREFs of ??$Make@VCCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@@12@XZ @ 0x1800DEC10
 * Callers:
 *     ?CreateInstance@CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1800F570C (-CreateInstance@CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISet.c)
 * Callees:
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E73DC (--0CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_IsSelfLearningEnabled,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSPinyinIME_IsSelfLearningEnabled *v2; // rax
  SystemSettings::DataModel::CCHSPinyinIME_IsSelfLearningEnabled *v3; // rbx
  __int64 IsSelfLearningEnabled; // rbx

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSPinyinIME_IsSelfLearningEnabled *)operator new(
                                                                           0x108uLL,
                                                                           (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x108uLL);
    IsSelfLearningEnabled = SystemSettings::DataModel::CCHSPinyinIME_IsSelfLearningEnabled::CCHSPinyinIME_IsSelfLearningEnabled(v3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsSelfLearningEnabled;
    v3 = 0LL;
  }
  if ( v3 )
    operator delete(v3);
  return a1;
}
