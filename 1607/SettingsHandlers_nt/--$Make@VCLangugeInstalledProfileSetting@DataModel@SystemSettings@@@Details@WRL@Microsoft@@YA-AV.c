/*
 * XREFs of ??$Make@VCLangugeInstalledProfileSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLangugeInstalledProfileSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800FF058
 * Callers:
 *     ?CreateInstance@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@SAJAEAU_LanguageSettingNotificationItem@@PEAPEAV123@@Z @ 0x180105170 (-CreateInstance@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@SAJAEAU_LanguageSettin.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CLangugeInstalledProfileSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180100D18 (--0CLangugeInstalledProfileSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLangugeInstalledProfileSetting>(
        __int64 a1)
{
  SystemSettings::DataModel::CLangugeInstalledProfileSetting *v2; // rax
  __int64 v3; // rdi

  *(_QWORD *)a1 = 0LL;
  v2 = (SystemSettings::DataModel::CLangugeInstalledProfileSetting *)operator new(
                                                                       0x150uLL,
                                                                       (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CLangugeInstalledProfileSetting::CLangugeInstalledProfileSetting(v2);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 16LL))(*(_QWORD *)a1 + 32LL);
    *(_QWORD *)a1 = v3;
  }
  return a1;
}
