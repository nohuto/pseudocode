/*
 * XREFs of ??$Make@VCLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@@12@XZ @ 0x1800D1C04
 * Callers:
 *     ?CreateInstance@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800D5784 (-CreateInstance@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D34A0 (--0CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguageKeyboardLayoutSelection,>(
        __int64 a1)
{
  SystemSettings::DataModel::CLanguageKeyboardLayoutSelection *v2; // rax
  __int64 v3; // rdi

  *(_QWORD *)a1 = 0LL;
  v2 = (SystemSettings::DataModel::CLanguageKeyboardLayoutSelection *)operator new(
                                                                        0x150uLL,
                                                                        (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::CLanguageKeyboardLayoutSelection(v2);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 16LL))(*(_QWORD *)a1 + 32LL);
    *(_QWORD *)a1 = v3;
  }
  return a1;
}
