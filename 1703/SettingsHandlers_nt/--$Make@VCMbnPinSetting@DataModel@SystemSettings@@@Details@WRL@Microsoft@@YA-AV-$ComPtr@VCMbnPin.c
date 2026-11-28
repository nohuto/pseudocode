/*
 * XREFs of ??$Make@VCMbnPinSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMbnPinSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800AF5F8
 * Callers:
 *     ?CreateInstance@CMbnPinSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800B0D40 (-CreateInstance@CMbnPinSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISetting.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CMbnPinSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800AF958 (--0CMbnPinSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CMbnPinSetting>(__int64 a1)
{
  SystemSettings::DataModel::CMbnPinSetting *v2; // rax
  __int64 v3; // rdi

  *(_QWORD *)a1 = 0LL;
  v2 = (SystemSettings::DataModel::CMbnPinSetting *)operator new(0x1A8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CMbnPinSetting::CMbnPinSetting(v2);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 64LL) + 16LL))(*(_QWORD *)a1 + 64LL);
    *(_QWORD *)a1 = v3;
  }
  return a1;
}
