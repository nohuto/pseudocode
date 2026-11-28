/*
 * XREFs of ??$Make@VCCHSPinyinIME_IsEUDPEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_IsEUDPEnabled@DataModel@SystemSettings@@@12@XZ @ 0x1800DE3C4
 * Callers:
 *     ?CreateInstance@CCHSPinyinIME_IsEUDPEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1800F50B8 (-CreateInstance@CCHSPinyinIME_IsEUDPEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem.c)
 * Callees:
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSPinyinIME_IsEUDPEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E7034 (--0CCHSPinyinIME_IsEUDPEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_IsEUDPEnabled,>(__int64 *a1)
{
  SystemSettings::DataModel::CCHSPinyinIME_IsEUDPEnabled *v2; // rax
  SystemSettings::DataModel::CCHSPinyinIME_IsEUDPEnabled *v3; // rbx
  __int64 IsEUDPEnabled; // rbx

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSPinyinIME_IsEUDPEnabled *)operator new(
                                                                   0x108uLL,
                                                                   (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x108uLL);
    IsEUDPEnabled = SystemSettings::DataModel::CCHSPinyinIME_IsEUDPEnabled::CCHSPinyinIME_IsEUDPEnabled(v3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsEUDPEnabled;
    v3 = 0LL;
  }
  if ( v3 )
    operator delete(v3);
  return a1;
}
