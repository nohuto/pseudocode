/*
 * XREFs of ??$Make@VCJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@@12@XZ @ 0x180130FF4
 * Callers:
 *     ?CreateInstance@CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013E618 (-CreateInstance@CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISetting.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180133434 (--0CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CJapaneseIME_IsKanaInputEnabled>(
        __int64 *a1)
{
  SystemSettings::DataModel::CJapaneseIME_IsKanaInputEnabled *v2; // rax
  __int64 IsKanaInputEnabled; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CJapaneseIME_IsKanaInputEnabled *)operator new(
                                                                       0xF0uLL,
                                                                       (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    IsKanaInputEnabled = SystemSettings::DataModel::CJapaneseIME_IsKanaInputEnabled::CJapaneseIME_IsKanaInputEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsKanaInputEnabled;
  }
  return a1;
}
