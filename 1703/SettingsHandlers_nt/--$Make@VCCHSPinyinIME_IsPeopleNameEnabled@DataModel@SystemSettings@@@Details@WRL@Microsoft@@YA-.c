/*
 * XREFs of ??$Make@VCCHSPinyinIME_IsPeopleNameEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_IsPeopleNameEnabled@DataModel@SystemSettings@@@12@XZ @ 0x18011F56C
 * Callers:
 *     ?CreateInstance@CCHSPinyinIME_IsPeopleNameEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180137A10 (-CreateInstance@CCHSPinyinIME_IsPeopleNameEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISetti.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSPinyinIME_IsPeopleNameEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180128E60 (--0CCHSPinyinIME_IsPeopleNameEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_IsPeopleNameEnabled>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSPinyinIME_IsPeopleNameEnabled *v2; // rax
  __int64 IsPeopleNameEnabled; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSPinyinIME_IsPeopleNameEnabled *)operator new(
                                                                         0xF8uLL,
                                                                         (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    IsPeopleNameEnabled = SystemSettings::DataModel::CCHSPinyinIME_IsPeopleNameEnabled::CCHSPinyinIME_IsPeopleNameEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsPeopleNameEnabled;
  }
  return a1;
}
