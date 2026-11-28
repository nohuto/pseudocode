/*
 * XREFs of ??$Make@VCRegistryBooleanSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRegistryBooleanSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800797E8
 * Callers:
 *     ?CreateInstance@CRegistryBooleanSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18007A720 (-CreateInstance@CRegistryBooleanSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CRegistryBooleanSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180079D0C (--0CRegistryBooleanSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CRegistryBooleanSetting>(__int64 *a1)
{
  SystemSettings::DataModel::CRegistryBooleanSetting *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CRegistryBooleanSetting *)operator new(
                                                               0xC8uLL,
                                                               (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CRegistryBooleanSetting::CRegistryBooleanSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
