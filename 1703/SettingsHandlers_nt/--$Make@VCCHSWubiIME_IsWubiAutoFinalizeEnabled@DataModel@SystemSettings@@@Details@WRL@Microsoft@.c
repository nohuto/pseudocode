/*
 * XREFs of ??$Make@VCCHSWubiIME_IsWubiAutoFinalizeEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSWubiIME_IsWubiAutoFinalizeEnabled@DataModel@SystemSettings@@@12@XZ @ 0x180121D48
 * Callers:
 *     ?CreateInstance@CCHSWubiIME_IsWubiAutoFinalizeEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180139B6C (-CreateInstance@CCHSWubiIME_IsWubiAutoFinalizeEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUIS.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSWubiIME_IsWubiAutoFinalizeEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x18012AAC8 (--0CCHSWubiIME_IsWubiAutoFinalizeEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSWubiIME_IsWubiAutoFinalizeEnabled>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSWubiIME_IsWubiAutoFinalizeEnabled *v2; // rax
  __int64 IsWubiAutoFinalizeEnabled; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSWubiIME_IsWubiAutoFinalizeEnabled *)operator new(
                                                                             0xF8uLL,
                                                                             (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    IsWubiAutoFinalizeEnabled = SystemSettings::DataModel::CCHSWubiIME_IsWubiAutoFinalizeEnabled::CCHSWubiIME_IsWubiAutoFinalizeEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsWubiAutoFinalizeEnabled;
  }
  return a1;
}
