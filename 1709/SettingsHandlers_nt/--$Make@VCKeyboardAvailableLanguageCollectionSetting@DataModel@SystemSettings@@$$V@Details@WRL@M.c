/*
 * XREFs of ??$Make@VCKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@@12@XZ @ 0x18001FE0C
 * Callers:
 *     ?CreateInstance@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@SAJPEBG0PEAPEAV123@@Z @ 0x180020B68 (-CreateInstance@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@SAJPEBG0PE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180020208 (--0CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting *)operator new(
                                                                                   0x130uLL,
                                                                                   (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::CKeyboardAvailableLanguageCollectionSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
