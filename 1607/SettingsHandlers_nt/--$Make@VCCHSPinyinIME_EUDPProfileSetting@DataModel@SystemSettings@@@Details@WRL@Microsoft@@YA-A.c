/*
 * XREFs of ??$Make@VCCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@@12@XZ @ 0x18013CD8C
 * Callers:
 *     ?CreateInstance@CCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@SAJAEAUEUDPSettingNotificationItem@@PEAPEAV123@@Z @ 0x180154140 (-CreateInstance@CCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@SAJAEAUEUDPSettingNot.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801429D0 (--0CCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_EUDPProfileSetting>(
        __int64 a1)
{
  SystemSettings::DataModel::CCHSPinyinIME_EUDPProfileSetting *v2; // rax
  __int64 v3; // rdi

  *(_QWORD *)a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSPinyinIME_EUDPProfileSetting *)operator new(
                                                                        0x168uLL,
                                                                        (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CCHSPinyinIME_EUDPProfileSetting::CCHSPinyinIME_EUDPProfileSetting(v2);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 16LL))(*(_QWORD *)a1 + 32LL);
    *(_QWORD *)a1 = v3;
  }
  return a1;
}
