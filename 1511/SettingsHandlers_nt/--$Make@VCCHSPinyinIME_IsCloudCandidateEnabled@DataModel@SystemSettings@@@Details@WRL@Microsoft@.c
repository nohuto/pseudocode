/*
 * XREFs of ??$Make@VCCHSPinyinIME_IsCloudCandidateEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_IsCloudCandidateEnabled@DataModel@SystemSettings@@@12@XZ @ 0x18012EF8C
 * Callers:
 *     ?CreateInstance@CCHSPinyinIME_IsCloudCandidateEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013BC00 (-CreateInstance@CCHSPinyinIME_IsCloudCandidateEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUIS.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCHSPinyinIME_IsCloudCandidateEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180132144 (--0CCHSPinyinIME_IsCloudCandidateEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_IsCloudCandidateEnabled>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSPinyinIME_IsCloudCandidateEnabled *v2; // rax
  __int64 IsCloudCandidateEnabled; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSPinyinIME_IsCloudCandidateEnabled *)operator new(
                                                                             0xE8uLL,
                                                                             (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    IsCloudCandidateEnabled = SystemSettings::DataModel::CCHSPinyinIME_IsCloudCandidateEnabled::CCHSPinyinIME_IsCloudCandidateEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsCloudCandidateEnabled;
  }
  return a1;
}
