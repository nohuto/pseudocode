/*
 * XREFs of ??$Make@VCCHSWubiIME_EUDPEditSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSWubiIME_EUDPEditSetting@DataModel@SystemSettings@@@12@XZ @ 0x180120E94
 * Callers:
 *     ?CreateInstance@CCHSWubiIME_EUDPEditSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180138F08 (-CreateInstance@CCHSWubiIME_EUDPEditSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSWubiIME_EUDPEditSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18012A0E0 (--0CCHSWubiIME_EUDPEditSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSWubiIME_EUDPEditSetting>(__int64 *a1)
{
  SystemSettings::DataModel::CCHSWubiIME_EUDPEditSetting *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSWubiIME_EUDPEditSetting *)operator new(
                                                                   0x100uLL,
                                                                   (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CCHSWubiIME_EUDPEditSetting::CCHSWubiIME_EUDPEditSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
