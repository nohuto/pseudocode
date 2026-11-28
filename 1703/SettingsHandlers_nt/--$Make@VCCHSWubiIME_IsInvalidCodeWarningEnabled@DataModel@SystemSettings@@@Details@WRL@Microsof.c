/*
 * XREFs of ??$Make@VCCHSWubiIME_IsInvalidCodeWarningEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSWubiIME_IsInvalidCodeWarningEnabled@DataModel@SystemSettings@@@12@XZ @ 0x180121838
 * Callers:
 *     ?CreateInstance@CCHSWubiIME_IsInvalidCodeWarningEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013977C (-CreateInstance@CCHSWubiIME_IsInvalidCodeWarningEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAU.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSWubiIME_IsInvalidCodeWarningEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x18012A858 (--0CCHSWubiIME_IsInvalidCodeWarningEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSWubiIME_IsInvalidCodeWarningEnabled>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSWubiIME_IsInvalidCodeWarningEnabled *v2; // rax
  __int64 IsInvalidCodeWarningEnabled; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSWubiIME_IsInvalidCodeWarningEnabled *)operator new(
                                                                               0xF8uLL,
                                                                               (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    IsInvalidCodeWarningEnabled = SystemSettings::DataModel::CCHSWubiIME_IsInvalidCodeWarningEnabled::CCHSWubiIME_IsInvalidCodeWarningEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsInvalidCodeWarningEnabled;
  }
  return a1;
}
