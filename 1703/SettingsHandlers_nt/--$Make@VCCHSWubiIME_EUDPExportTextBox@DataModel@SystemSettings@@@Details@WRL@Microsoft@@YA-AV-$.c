/*
 * XREFs of ??$Make@VCCHSWubiIME_EUDPExportTextBox@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSWubiIME_EUDPExportTextBox@DataModel@SystemSettings@@@12@XZ @ 0x180120F6C
 * Callers:
 *     ?CreateInstance@CCHSWubiIME_EUDPExportTextBox@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180138FB8 (-CreateInstance@CCHSWubiIME_EUDPExportTextBox@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingIt.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSWubiIME_EUDPExportTextBox@DataModel@SystemSettings@@QEAA@XZ @ 0x18012A18C (--0CCHSWubiIME_EUDPExportTextBox@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSWubiIME_EUDPExportTextBox>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSWubiIME_EUDPExportTextBox *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSWubiIME_EUDPExportTextBox *)operator new(
                                                                     0x100uLL,
                                                                     (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CCHSWubiIME_EUDPExportTextBox::CCHSWubiIME_EUDPExportTextBox(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
