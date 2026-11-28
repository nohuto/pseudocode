/*
 * XREFs of ??$Make@VCCHSWubiIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSWubiIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@@12@XZ @ 0x180121B98
 * Callers:
 *     ?CreateInstance@CCHSWubiIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180139A1C (-CreateInstance@CCHSWubiIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@SAJPEBGPEA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSWubiIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x18012A9F8 (--0CCHSWubiIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSWubiIME_IsSymbolViewActionButtonEnabled>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSWubiIME_IsSymbolViewActionButtonEnabled *v2; // rax
  __int64 IsSymbolViewActionButtonEnabled; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSWubiIME_IsSymbolViewActionButtonEnabled *)operator new(
                                                                                   0xF8uLL,
                                                                                   (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    IsSymbolViewActionButtonEnabled = SystemSettings::DataModel::CCHSWubiIME_IsSymbolViewActionButtonEnabled::CCHSWubiIME_IsSymbolViewActionButtonEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsSymbolViewActionButtonEnabled;
  }
  return a1;
}
