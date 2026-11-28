/*
 * XREFs of ??$Make@VCDefenderCloudProtection@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDefenderCloudProtection@DataModel@SystemSettings@@@12@XZ @ 0x1801FDAC8
 * Callers:
 *     ?CreateInstance@CDefenderCloudProtection@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801FE9C0 (-CreateInstance@CDefenderCloudProtection@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPE.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CDefenderCloudProtection@DataModel@SystemSettings@@QEAA@XZ @ 0x1801FE2E4 (--0CDefenderCloudProtection@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CDefenderCloudProtection>(__int64 *a1)
{
  SystemSettings::DataModel::CDefenderCloudProtection *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CDefenderCloudProtection *)operator new(
                                                                0xC0uLL,
                                                                (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CDefenderCloudProtection::CDefenderCloudProtection(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
