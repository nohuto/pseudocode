/*
 * XREFs of ??$Make@VCCHSWubiIME_EUDPProfileSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSWubiIME_EUDPProfileSetting@DataModel@SystemSettings@@@12@XZ @ 0x1801211F4
 * Callers:
 *     ?CreateInstance@CCHSWubiIME_EUDPProfileSetting@DataModel@SystemSettings@@SAJAEAUEUDPSettingNotificationItem@@PEAPEAV123@@Z @ 0x1801391C0 (-CreateInstance@CCHSWubiIME_EUDPProfileSetting@DataModel@SystemSettings@@SAJAEAUEUDPSettingNotif.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSWubiIME_EUDPProfileSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18012A384 (--0CCHSWubiIME_EUDPProfileSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSWubiIME_EUDPProfileSetting>(__int64 a1)
{
  SystemSettings::DataModel::CCHSWubiIME_EUDPProfileSetting *v2; // rax
  __int64 v3; // rdi

  *(_QWORD *)a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSWubiIME_EUDPProfileSetting *)operator new(
                                                                      0x168uLL,
                                                                      (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CCHSWubiIME_EUDPProfileSetting::CCHSWubiIME_EUDPProfileSetting(v2);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 16LL))(*(_QWORD *)a1 + 32LL);
    *(_QWORD *)a1 = v3;
  }
  return a1;
}
