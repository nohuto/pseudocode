/*
 * XREFs of ??$Make@VCSubsidyUnlockSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSubsidyUnlockSetting@DataModel@SystemSettings@@@12@XZ @ 0x18007A71C
 * Callers:
 *     ?CreateInstance@CSubsidyUnlockSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18007C0B0 (-CreateInstance@CSubsidyUnlockSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUI.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSubsidyUnlockSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18007ADD8 (--0CSubsidyUnlockSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CSubsidyUnlockSetting>(__int64 a1)
{
  SystemSettings::DataModel::CSubsidyUnlockSetting *v2; // rax
  __int64 v3; // rbp

  *(_QWORD *)a1 = 0LL;
  v2 = (SystemSettings::DataModel::CSubsidyUnlockSetting *)operator new(
                                                             0x3B0uLL,
                                                             (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CSubsidyUnlockSetting::CSubsidyUnlockSetting(v2);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 96LL) + 16LL))(*(_QWORD *)a1 + 96LL);
    *(_QWORD *)a1 = v3;
  }
  return a1;
}
