/*
 * XREFs of ??$Make@VCForgotPinSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCForgotPinSetting@DataModel@SystemSettings@@@12@XZ @ 0x1801D1010
 * Callers:
 *     ?CreateInstance@CForgotPinSetting@DataModel@SystemSettings@@SAJPEBG00_NPEAPEAV123@@Z @ 0x1801D8384 (-CreateInstance@CForgotPinSetting@DataModel@SystemSettings@@SAJPEBG00_NPEAPEAV123@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CForgotPinSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D34E4 (--0CForgotPinSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CForgotPinSetting>(__int64 *a1)
{
  SystemSettings::DataModel::CForgotPinSetting *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CForgotPinSetting *)operator new(
                                                         0x110uLL,
                                                         (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CForgotPinSetting::CForgotPinSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
