/*
 * XREFs of ??$Make@VCCHTQuickIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHTQuickIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@@12@XZ @ 0x180130854
 * Callers:
 *     ?CreateInstance@CCHTQuickIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013DE30 (-CreateInstance@CCHTQuickIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUI.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCHTQuickIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180133034 (--0CCHTQuickIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHTQuickIME_IsAssociatedPhraseEnabled>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHTQuickIME_IsAssociatedPhraseEnabled *v2; // rax
  __int64 IsAssociatedPhraseEnabled; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHTQuickIME_IsAssociatedPhraseEnabled *)operator new(
                                                                              0xE8uLL,
                                                                              (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    IsAssociatedPhraseEnabled = SystemSettings::DataModel::CCHTQuickIME_IsAssociatedPhraseEnabled::CCHTQuickIME_IsAssociatedPhraseEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsAssociatedPhraseEnabled;
  }
  return a1;
}
