/*
 * XREFs of ??$Make@VCCHSPinyinIME_IsVModeEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_IsVModeEnabled@DataModel@SystemSettings@@@12@XZ @ 0x18011FC2C
 * Callers:
 *     ?CreateInstance@CCHSPinyinIME_IsVModeEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180137F50 (-CreateInstance@CCHSPinyinIME_IsVModeEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingIte.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSPinyinIME_IsVModeEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1801291A0 (--0CCHSPinyinIME_IsVModeEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_IsVModeEnabled>(__int64 *a1)
{
  SystemSettings::DataModel::CCHSPinyinIME_IsVModeEnabled *v2; // rax
  __int64 IsVModeEnabled; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSPinyinIME_IsVModeEnabled *)operator new(
                                                                    0xF8uLL,
                                                                    (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    IsVModeEnabled = SystemSettings::DataModel::CCHSPinyinIME_IsVModeEnabled::CCHSPinyinIME_IsVModeEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsVModeEnabled;
  }
  return a1;
}
