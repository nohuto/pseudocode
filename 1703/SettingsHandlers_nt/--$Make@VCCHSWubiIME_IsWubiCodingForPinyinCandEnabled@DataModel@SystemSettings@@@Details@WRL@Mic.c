/*
 * XREFs of ??$Make@VCCHSWubiIME_IsWubiCodingForPinyinCandEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSWubiIME_IsWubiCodingForPinyinCandEnabled@DataModel@SystemSettings@@@12@XZ @ 0x180121E20
 * Callers:
 *     ?CreateInstance@CCHSWubiIME_IsWubiCodingForPinyinCandEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180139C14 (-CreateInstance@CCHSWubiIME_IsWubiCodingForPinyinCandEnabled@DataModel@SystemSettings@@SAJPEBGPE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSWubiIME_IsWubiCodingForPinyinCandEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x18012AB30 (--0CCHSWubiIME_IsWubiCodingForPinyinCandEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSWubiIME_IsWubiCodingForPinyinCandEnabled>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSWubiIME_IsWubiCodingForPinyinCandEnabled *v2; // rax
  __int64 IsWubiCodingForPinyinCandEnabled; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSWubiIME_IsWubiCodingForPinyinCandEnabled *)operator new(
                                                                                    0xF8uLL,
                                                                                    (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    IsWubiCodingForPinyinCandEnabled = SystemSettings::DataModel::CCHSWubiIME_IsWubiCodingForPinyinCandEnabled::CCHSWubiIME_IsWubiCodingForPinyinCandEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsWubiCodingForPinyinCandEnabled;
  }
  return a1;
}
