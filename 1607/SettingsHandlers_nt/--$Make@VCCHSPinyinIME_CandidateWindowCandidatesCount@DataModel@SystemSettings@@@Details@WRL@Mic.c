/*
 * XREFs of ??$Make@VCCHSPinyinIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@@12@XZ @ 0x18013BB6C
 * Callers:
 *     ?CreateInstance@CCHSPinyinIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x180151E68 (-CreateInstance@CCHSPinyinIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@SAJPEBGPE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSPinyinIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@QEAA@XZ @ 0x180141BCC (--0CCHSPinyinIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowCandidatesCount>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowCandidatesCount *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowCandidatesCount *)operator new(
                                                                                    0x128uLL,
                                                                                    (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowCandidatesCount::CCHSPinyinIME_CandidateWindowCandidatesCount(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
