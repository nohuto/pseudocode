/*
 * XREFs of ??$Make@VCCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@@12@XZ @ 0x18013D278
 * Callers:
 *     ?CreateInstance@CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180154958 (-CreateInstance@CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@SAJPEBG.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180142D5C (--0CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_IsDynamicCandidateRankingEnabled>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSPinyinIME_IsDynamicCandidateRankingEnabled *v2; // rax
  __int64 IsDynamicCandidateRankingEnabled; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSPinyinIME_IsDynamicCandidateRankingEnabled *)operator new(
                                                                                      0xF8uLL,
                                                                                      (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    IsDynamicCandidateRankingEnabled = SystemSettings::DataModel::CCHSPinyinIME_IsDynamicCandidateRankingEnabled::CCHSPinyinIME_IsDynamicCandidateRankingEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsDynamicCandidateRankingEnabled;
  }
  return a1;
}
