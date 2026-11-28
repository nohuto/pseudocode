/*
 * XREFs of ??$Make@VCCHSPinyinIME_RestoreDefault@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_RestoreDefault@DataModel@SystemSettings@@@12@XZ @ 0x18012F544
 * Callers:
 *     ?CreateInstance@CCHSPinyinIME_RestoreDefault@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013C2A8 (-CreateInstance@CCHSPinyinIME_RestoreDefault@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingIte.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCHSPinyinIME_RestoreDefault@DataModel@SystemSettings@@QEAA@XZ @ 0x18013244C (--0CCHSPinyinIME_RestoreDefault@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault>(__int64 *a1)
{
  SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault *)operator new(
                                                                    0xF8uLL,
                                                                    (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault::CCHSPinyinIME_RestoreDefault(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
