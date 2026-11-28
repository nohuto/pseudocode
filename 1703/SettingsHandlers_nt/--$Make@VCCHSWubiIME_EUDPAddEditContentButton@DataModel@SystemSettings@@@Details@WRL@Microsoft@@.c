/*
 * XREFs of ??$Make@VCCHSWubiIME_EUDPAddEditContentButton@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSWubiIME_EUDPAddEditContentButton@DataModel@SystemSettings@@@12@XZ @ 0x180120A5C
 * Callers:
 *     ?CreateInstance@CCHSWubiIME_EUDPAddEditContentButton@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180138B78 (-CreateInstance@CCHSWubiIME_EUDPAddEditContentButton@DataModel@SystemSettings@@SAJPEBGPEAPEAUISe.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSWubiIME_EUDPAddEditContentButton@DataModel@SystemSettings@@QEAA@XZ @ 0x180129D84 (--0CCHSWubiIME_EUDPAddEditContentButton@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSWubiIME_EUDPAddEditContentButton>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSWubiIME_EUDPAddEditContentButton *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSWubiIME_EUDPAddEditContentButton *)operator new(
                                                                            0x100uLL,
                                                                            (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CCHSWubiIME_EUDPAddEditContentButton::CCHSWubiIME_EUDPAddEditContentButton(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
