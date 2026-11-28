/*
 * XREFs of ??$Make@VCTimeSetAutoSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTimeSetAutoSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800F21F8
 * Callers:
 *     ?CreateInstance@CTimeSetAutoSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800F2A50 (-CreateInstance@CTimeSetAutoSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISe.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CTimeSetAutoSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F24B8 (--0CTimeSetAutoSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CTimeSetAutoSetting>(__int64 *a1)
{
  SystemSettings::DataModel::CTimeSetAutoSetting *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CTimeSetAutoSetting *)operator new(
                                                           0xF0uLL,
                                                           (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CTimeSetAutoSetting::CTimeSetAutoSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
