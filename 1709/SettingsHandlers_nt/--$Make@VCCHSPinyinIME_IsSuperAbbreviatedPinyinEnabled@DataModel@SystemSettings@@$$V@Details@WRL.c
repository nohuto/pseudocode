/*
 * XREFs of ??$Make@VCCHSPinyinIME_IsSuperAbbreviatedPinyinEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_IsSuperAbbreviatedPinyinEnabled@DataModel@SystemSettings@@@12@XZ @ 0x1800DEDE8
 * Callers:
 *     ?CreateInstance@CCHSPinyinIME_IsSuperAbbreviatedPinyinEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1800F5874 (-CreateInstance@CCHSPinyinIME_IsSuperAbbreviatedPinyinEnabled@DataModel@SystemSettings@@SAJPEBGP.c)
 * Callees:
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSPinyinIME_IsSuperAbbreviatedPinyinEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E74AC (--0CCHSPinyinIME_IsSuperAbbreviatedPinyinEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_IsSuperAbbreviatedPinyinEnabled,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSPinyinIME_IsSuperAbbreviatedPinyinEnabled *v2; // rax
  SystemSettings::DataModel::CCHSPinyinIME_IsSuperAbbreviatedPinyinEnabled *v3; // rbx
  __int64 IsSuperAbbreviatedPinyinEnabled; // rbx

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSPinyinIME_IsSuperAbbreviatedPinyinEnabled *)operator new(
                                                                                     0x108uLL,
                                                                                     (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x108uLL);
    IsSuperAbbreviatedPinyinEnabled = SystemSettings::DataModel::CCHSPinyinIME_IsSuperAbbreviatedPinyinEnabled::CCHSPinyinIME_IsSuperAbbreviatedPinyinEnabled(v3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsSuperAbbreviatedPinyinEnabled;
    v3 = 0LL;
  }
  if ( v3 )
    operator delete(v3);
  return a1;
}
