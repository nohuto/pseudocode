/*
 * XREFs of ??$Make@VCInboxATAutoStartSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInboxATAutoStartSetting@DataModel@SystemSettings@@@12@XZ @ 0x18007BB98
 * Callers:
 *     ?CreateInstance@CInboxATAutoStartSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18007BD90 (-CreateInstance@CInboxATAutoStartSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CInboxATAutoStartSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18007BC58 (--0CInboxATAutoStartSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CInboxATAutoStartSetting>(__int64 *a1)
{
  SystemSettings::DataModel::CInboxATAutoStartSetting *v2; // rax
  __int64 started; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CInboxATAutoStartSetting *)operator new(
                                                                0xF8uLL,
                                                                (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    started = SystemSettings::DataModel::CInboxATAutoStartSetting::CInboxATAutoStartSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = started;
  }
  return a1;
}
