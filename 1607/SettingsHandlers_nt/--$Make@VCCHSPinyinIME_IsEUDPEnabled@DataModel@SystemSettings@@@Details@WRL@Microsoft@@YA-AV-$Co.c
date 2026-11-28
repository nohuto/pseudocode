/*
 * XREFs of ??$Make@VCCHSPinyinIME_IsEUDPEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_IsEUDPEnabled@DataModel@SystemSettings@@@12@XZ @ 0x18013D360
 * Callers:
 *     ?CreateInstance@CCHSPinyinIME_IsEUDPEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180154A04 (-CreateInstance@CCHSPinyinIME_IsEUDPEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSPinyinIME_IsEUDPEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180142DC8 (--0CCHSPinyinIME_IsEUDPEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_IsEUDPEnabled>(__int64 *a1)
{
  SystemSettings::DataModel::CCHSPinyinIME_IsEUDPEnabled *v2; // rax
  __int64 IsEUDPEnabled; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSPinyinIME_IsEUDPEnabled *)operator new(
                                                                   0xF8uLL,
                                                                   (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    IsEUDPEnabled = SystemSettings::DataModel::CCHSPinyinIME_IsEUDPEnabled::CCHSPinyinIME_IsEUDPEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsEUDPEnabled;
  }
  return a1;
}
