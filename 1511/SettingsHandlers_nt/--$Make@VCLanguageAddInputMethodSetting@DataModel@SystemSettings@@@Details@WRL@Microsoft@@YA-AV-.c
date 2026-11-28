/*
 * XREFs of ??$Make@VCLanguageAddInputMethodSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageAddInputMethodSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800F6FA4
 * Callers:
 *     ?CreateInstance@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800FBE48 (-CreateInstance@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CLanguageAddInputMethodSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F88A4 (--0CLanguageAddInputMethodSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguageAddInputMethodSetting>(
        __int64 *a1)
{
  SystemSettings::DataModel::CLanguageAddInputMethodSetting *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CLanguageAddInputMethodSetting *)operator new(
                                                                      0x100uLL,
                                                                      (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CLanguageAddInputMethodSetting::CLanguageAddInputMethodSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
