/*
 * XREFs of ??$Make@VCAccountPictureSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAccountPictureSetting@DataModel@SystemSettings@@@12@XZ @ 0x1801C69E0
 * Callers:
 *     ?CreateInstance@CAccountPictureSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801C9380 (-CreateInstance@CAccountPictureSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAU.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CAccountPictureSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801C7938 (--0CAccountPictureSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CAccountPictureSetting>(__int64 a1)
{
  SystemSettings::DataModel::CAccountPictureSetting *v2; // rax
  __int64 v3; // rbp

  *(_QWORD *)a1 = 0LL;
  v2 = (SystemSettings::DataModel::CAccountPictureSetting *)operator new(
                                                              0x118uLL,
                                                              (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CAccountPictureSetting::CAccountPictureSetting(v2);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 64LL) + 16LL))(*(_QWORD *)a1 + 64LL);
    *(_QWORD *)a1 = v3;
  }
  return a1;
}
