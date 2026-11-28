/*
 * XREFs of ??$Make@VCJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@@12@XZ @ 0x180130E0C
 * Callers:
 *     ?CreateInstance@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013E4AC (-CreateInstance@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUIS.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180133384 (--0CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled>(
        __int64 *a1)
{
  SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled *v2; // rax
  __int64 IsCloudSuggestionEnabled; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled *)operator new(
                                                                             0xF0uLL,
                                                                             (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    IsCloudSuggestionEnabled = SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled::CJapaneseIME_IsCloudSuggestionEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsCloudSuggestionEnabled;
  }
  return a1;
}
