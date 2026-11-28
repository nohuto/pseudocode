/*
 * XREFs of ??$Make@VCWindowsVolumeUpSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCWindowsVolumeUpSetting@DataModel@SystemSettings@@@12@XZ @ 0x180070C40
 * Callers:
 *     ?CreateInstance@CWindowsVolumeUpSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180071A20 (-CreateInstance@CWindowsVolumeUpSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CWindowsVolumeUpSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180071330 (--0CWindowsVolumeUpSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CWindowsVolumeUpSetting>(__int64 *a1)
{
  SystemSettings::DataModel::CWindowsVolumeUpSetting *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CWindowsVolumeUpSetting *)operator new(
                                                               0x1E0uLL,
                                                               (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CWindowsVolumeUpSetting::CWindowsVolumeUpSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
