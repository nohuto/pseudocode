/*
 * XREFs of ??$Make@VCLanguageSetPrimarySetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageSetPrimarySetting@DataModel@SystemSettings@@@12@XZ @ 0x1800F794C
 * Callers:
 *     ?CreateInstance@CLanguageSetPrimarySetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800FD034 (-CreateInstance@CLanguageSetPrimarySetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CLanguageSetPrimarySetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F9470 (--0CLanguageSetPrimarySetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguageSetPrimarySetting>(__int64 a1)
{
  SystemSettings::DataModel::CLanguageSetPrimarySetting *v2; // rax
  __int64 v3; // rbp

  *(_QWORD *)a1 = 0LL;
  v2 = (SystemSettings::DataModel::CLanguageSetPrimarySetting *)operator new(
                                                                  0xF8uLL,
                                                                  (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CLanguageSetPrimarySetting::CLanguageSetPrimarySetting(v2);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 16LL))(*(_QWORD *)a1 + 32LL);
    *(_QWORD *)a1 = v3;
  }
  return a1;
}
