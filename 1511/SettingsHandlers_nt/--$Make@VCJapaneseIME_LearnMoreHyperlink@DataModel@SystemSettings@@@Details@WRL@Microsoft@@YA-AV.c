/*
 * XREFs of ??$Make@VCJapaneseIME_LearnMoreHyperlink@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCJapaneseIME_LearnMoreHyperlink@DataModel@SystemSettings@@@12@XZ @ 0x1801310E8
 * Callers:
 *     ?CreateInstance@CJapaneseIME_LearnMoreHyperlink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013E6CC (-CreateInstance@CJapaneseIME_LearnMoreHyperlink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISetting.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CJapaneseIME_LearnMoreHyperlink@DataModel@SystemSettings@@QEAA@XZ @ 0x18013348C (--0CJapaneseIME_LearnMoreHyperlink@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CJapaneseIME_LearnMoreHyperlink>(
        __int64 *a1)
{
  SystemSettings::DataModel::CJapaneseIME_LearnMoreHyperlink *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CJapaneseIME_LearnMoreHyperlink *)operator new(
                                                                       0xF0uLL,
                                                                       (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CJapaneseIME_LearnMoreHyperlink::CJapaneseIME_LearnMoreHyperlink(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
