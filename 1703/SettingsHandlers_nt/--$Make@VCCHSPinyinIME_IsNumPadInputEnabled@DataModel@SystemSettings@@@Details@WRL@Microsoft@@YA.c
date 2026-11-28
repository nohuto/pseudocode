/*
 * XREFs of ??$Make@VCCHSPinyinIME_IsNumPadInputEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_IsNumPadInputEnabled@DataModel@SystemSettings@@@12@XZ @ 0x18011F2E4
 * Callers:
 *     ?CreateInstance@CCHSPinyinIME_IsNumPadInputEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180137818 (-CreateInstance@CCHSPinyinIME_IsNumPadInputEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISett.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSPinyinIME_IsNumPadInputEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180128D28 (--0CCHSPinyinIME_IsNumPadInputEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_IsNumPadInputEnabled>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSPinyinIME_IsNumPadInputEnabled *v2; // rax
  __int64 IsNumPadInputEnabled; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSPinyinIME_IsNumPadInputEnabled *)operator new(
                                                                          0xF8uLL,
                                                                          (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    IsNumPadInputEnabled = SystemSettings::DataModel::CCHSPinyinIME_IsNumPadInputEnabled::CCHSPinyinIME_IsNumPadInputEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsNumPadInputEnabled;
  }
  return a1;
}
