/*
 * XREFs of ??$Make@VCCHSPinyinIME_FloatingIconTime@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_FloatingIconTime@DataModel@SystemSettings@@@12@XZ @ 0x1800DDCB4
 * Callers:
 *     ?CreateInstance@CCHSPinyinIME_FloatingIconTime@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x1800F4A2C (-CreateInstance@CCHSPinyinIME_FloatingIconTime@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSPinyinIME_FloatingIconTime@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E6B44 (--0CCHSPinyinIME_FloatingIconTime@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_FloatingIconTime,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSPinyinIME_FloatingIconTime *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSPinyinIME_FloatingIconTime *)operator new(
                                                                      0x138uLL,
                                                                      (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CCHSPinyinIME_FloatingIconTime::CCHSPinyinIME_FloatingIconTime(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
