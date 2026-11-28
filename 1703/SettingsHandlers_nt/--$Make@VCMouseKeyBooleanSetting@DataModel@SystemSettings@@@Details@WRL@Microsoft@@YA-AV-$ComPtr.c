/*
 * XREFs of ??$Make@VCMouseKeyBooleanSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMouseKeyBooleanSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800786A8
 * Callers:
 *     ?CreateInstance@CMouseKeyBooleanSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180078BC0 (-CreateInstance@CMouseKeyBooleanSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CMouseKeyBooleanSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18007888C (--0CMouseKeyBooleanSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CMouseKeyBooleanSetting>(__int64 *a1)
{
  SystemSettings::DataModel::CMouseKeyBooleanSetting *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CMouseKeyBooleanSetting *)operator new(
                                                               0x128uLL,
                                                               (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CMouseKeyBooleanSetting::CMouseKeyBooleanSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
