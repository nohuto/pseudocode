/*
 * XREFs of ??$Make@VCCHTChangjieIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHTChangjieIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@@12@XZ @ 0x18013EF78
 * Callers:
 *     ?CreateInstance@CCHTChangjieIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1801570A4 (-CreateInstance@CCHTChangjieIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@SAJPEBGPEAPE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHTChangjieIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1801440DC (--0CCHTChangjieIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHTChangjieIME_IsAssociatedPhraseEnabled>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHTChangjieIME_IsAssociatedPhraseEnabled *v2; // rax
  __int64 IsAssociatedPhraseEnabled; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHTChangjieIME_IsAssociatedPhraseEnabled *)operator new(
                                                                                 0xF8uLL,
                                                                                 (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    IsAssociatedPhraseEnabled = SystemSettings::DataModel::CCHTChangjieIME_IsAssociatedPhraseEnabled::CCHTChangjieIME_IsAssociatedPhraseEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsAssociatedPhraseEnabled;
  }
  return a1;
}
