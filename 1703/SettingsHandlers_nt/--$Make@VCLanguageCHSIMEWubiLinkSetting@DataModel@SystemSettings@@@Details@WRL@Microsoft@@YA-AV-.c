/*
 * XREFs of ??$Make@VCLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800F3864
 * Callers:
 *     ?CreateInstance@CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800F7690 (-CreateInstance@CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F5164 (--0CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguageCHSIMEWubiLinkSetting>(__int64 a1)
{
  SystemSettings::DataModel::CLanguageCHSIMEWubiLinkSetting *v2; // rax
  __int64 v3; // rdi

  *(_QWORD *)a1 = 0LL;
  v2 = (SystemSettings::DataModel::CLanguageCHSIMEWubiLinkSetting *)operator new(
                                                                      0xF8uLL,
                                                                      (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CLanguageCHSIMEWubiLinkSetting::CLanguageCHSIMEWubiLinkSetting(v2);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 16LL))(*(_QWORD *)a1 + 32LL);
    *(_QWORD *)a1 = v3;
  }
  return a1;
}
