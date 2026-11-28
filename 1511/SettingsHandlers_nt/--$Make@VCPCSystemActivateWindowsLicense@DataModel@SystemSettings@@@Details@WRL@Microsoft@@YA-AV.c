/*
 * XREFs of ??$Make@VCPCSystemActivateWindowsLicense@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPCSystemActivateWindowsLicense@DataModel@SystemSettings@@@12@XZ @ 0x1801937F8
 * Callers:
 *     ?CreateInstance@CPCSystemActivateWindowsLicense@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180194890 (-CreateInstance@CPCSystemActivateWindowsLicense@DataModel@SystemSettings@@SAJPEBUSettingDBItem@2.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CPCSystemActivateWindowsLicense@DataModel@SystemSettings@@QEAA@XZ @ 0x180194058 (--0CPCSystemActivateWindowsLicense@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CPCSystemActivateWindowsLicense>(
        __int64 *a1)
{
  SystemSettings::DataModel::CPCSystemActivateWindowsLicense *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CPCSystemActivateWindowsLicense *)operator new(
                                                                       0xE0uLL,
                                                                       (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CPCSystemActivateWindowsLicense::CPCSystemActivateWindowsLicense(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
