/*
 * XREFs of ??$Make@VCCHSWubiIME_EUDPClearButton@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSWubiIME_EUDPClearButton@DataModel@SystemSettings@@@12@XZ @ 0x180120C0C
 * Callers:
 *     ?CreateInstance@CCHSWubiIME_EUDPClearButton@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180138CD0 (-CreateInstance@CCHSWubiIME_EUDPClearButton@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSWubiIME_EUDPClearButton@DataModel@SystemSettings@@QEAA@XZ @ 0x180129EDC (--0CCHSWubiIME_EUDPClearButton@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSWubiIME_EUDPClearButton>(__int64 *a1)
{
  SystemSettings::DataModel::CCHSWubiIME_EUDPClearButton *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSWubiIME_EUDPClearButton *)operator new(
                                                                   0x100uLL,
                                                                   (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CCHSWubiIME_EUDPClearButton::CCHSWubiIME_EUDPClearButton(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
