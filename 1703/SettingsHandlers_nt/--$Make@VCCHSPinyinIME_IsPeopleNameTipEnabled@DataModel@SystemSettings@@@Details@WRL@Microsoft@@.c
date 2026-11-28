/*
 * XREFs of ??$Make@VCCHSPinyinIME_IsPeopleNameTipEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_IsPeopleNameTipEnabled@DataModel@SystemSettings@@@12@XZ @ 0x18011F644
 * Callers:
 *     ?CreateInstance@CCHSPinyinIME_IsPeopleNameTipEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180137AB8 (-CreateInstance@CCHSPinyinIME_IsPeopleNameTipEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISe.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSPinyinIME_IsPeopleNameTipEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180128EC8 (--0CCHSPinyinIME_IsPeopleNameTipEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_IsPeopleNameTipEnabled>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSPinyinIME_IsPeopleNameTipEnabled *v2; // rax
  __int64 IsPeopleNameTipEnabled; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSPinyinIME_IsPeopleNameTipEnabled *)operator new(
                                                                            0xF8uLL,
                                                                            (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    IsPeopleNameTipEnabled = SystemSettings::DataModel::CCHSPinyinIME_IsPeopleNameTipEnabled::CCHSPinyinIME_IsPeopleNameTipEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsPeopleNameTipEnabled;
  }
  return a1;
}
