/*
 * XREFs of ??$Make@VCCHSWubiIME_IsRemainingCodeEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSWubiIME_IsRemainingCodeEnabled@DataModel@SystemSettings@@@12@XZ @ 0x18013E1E0
 * Callers:
 *     ?CreateInstance@CCHSWubiIME_IsRemainingCodeEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180155DF4 (-CreateInstance@CCHSWubiIME_IsRemainingCodeEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISett.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSWubiIME_IsRemainingCodeEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180143748 (--0CCHSWubiIME_IsRemainingCodeEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSWubiIME_IsRemainingCodeEnabled>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSWubiIME_IsRemainingCodeEnabled *v2; // rax
  __int64 IsRemainingCodeEnabled; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSWubiIME_IsRemainingCodeEnabled *)operator new(
                                                                          0xF8uLL,
                                                                          (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    IsRemainingCodeEnabled = SystemSettings::DataModel::CCHSWubiIME_IsRemainingCodeEnabled::CCHSWubiIME_IsRemainingCodeEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsRemainingCodeEnabled;
  }
  return a1;
}
