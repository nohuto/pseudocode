/*
 * XREFs of ??$Make@VCCHTQuickIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHTQuickIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@@12@XZ @ 0x180122E28
 * Callers:
 *     ?CreateInstance@CCHTQuickIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013A954 (-CreateInstance@CCHTQuickIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUI.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHTQuickIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x18012B790 (--0CCHTQuickIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHTQuickIME_IsAssociatedPhraseEnabled>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHTQuickIME_IsAssociatedPhraseEnabled *v2; // rax
  __int64 IsAssociatedPhraseEnabled; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHTQuickIME_IsAssociatedPhraseEnabled *)operator new(
                                                                              0xF8uLL,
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
