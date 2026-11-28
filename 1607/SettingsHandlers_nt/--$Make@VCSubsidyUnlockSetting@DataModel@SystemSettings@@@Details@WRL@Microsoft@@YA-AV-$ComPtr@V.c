/*
 * XREFs of ??$Make@VCSubsidyUnlockSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSubsidyUnlockSetting@DataModel@SystemSettings@@@12@XZ @ 0x18009B6CC
 * Callers:
 *     ?CreateInstance@CSubsidyUnlockSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18009D1E0 (-CreateInstance@CSubsidyUnlockSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUI.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CSubsidyUnlockSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18009BDE8 (--0CSubsidyUnlockSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CSubsidyUnlockSetting>(__int64 a1)
{
  SystemSettings::DataModel::CSubsidyUnlockSetting *v2; // rax
  __int64 v3; // rdi

  *(_QWORD *)a1 = 0LL;
  v2 = (SystemSettings::DataModel::CSubsidyUnlockSetting *)operator new(
                                                             0x3C0uLL,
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
