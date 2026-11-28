/*
 * XREFs of ??$Make@VCCHSPinyinIME_DoublePinyinSchemeProfileSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_DoublePinyinSchemeProfileSetting@DataModel@SystemSettings@@@12@XZ @ 0x18011DCBC
 * Callers:
 *     ?CreateInstance@CCHSPinyinIME_DoublePinyinSchemeProfileSetting@DataModel@SystemSettings@@SAJAEAUDoublePinyinSchemeSettingNotificationItem@@PEAPEAV123@@Z @ 0x1801362C8 (-CreateInstance@CCHSPinyinIME_DoublePinyinSchemeProfileSetting@DataModel@SystemSettings@@SAJAEAU.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSPinyinIME_DoublePinyinSchemeProfileSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180127BE0 (--0CCHSPinyinIME_DoublePinyinSchemeProfileSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeProfileSetting>(
        __int64 a1)
{
  SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeProfileSetting *v2; // rax
  __int64 v3; // rdi

  *(_QWORD *)a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeProfileSetting *)operator new(
                                                                                      0x140uLL,
                                                                                      (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeProfileSetting::CCHSPinyinIME_DoublePinyinSchemeProfileSetting(v2);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 16LL))(*(_QWORD *)a1 + 32LL);
    *(_QWORD *)a1 = v3;
  }
  return a1;
}
