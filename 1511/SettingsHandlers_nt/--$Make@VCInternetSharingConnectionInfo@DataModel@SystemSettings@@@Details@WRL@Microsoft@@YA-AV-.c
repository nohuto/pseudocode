/*
 * XREFs of ??$Make@VCInternetSharingConnectionInfo@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInternetSharingConnectionInfo@DataModel@SystemSettings@@@12@XZ @ 0x18006E488
 * Callers:
 *     ?CreateInstance@CInternetSharingConnectionInfo@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180070D70 (-CreateInstance@CInternetSharingConnectionInfo@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CInternetSharingConnectionInfo@DataModel@SystemSettings@@QEAA@XZ @ 0x18006EC8C (--0CInternetSharingConnectionInfo@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CInternetSharingConnectionInfo>(__int64 a1)
{
  SystemSettings::DataModel::CInternetSharingConnectionInfo *v2; // rax
  __int64 v3; // rbp

  *(_QWORD *)a1 = 0LL;
  v2 = (SystemSettings::DataModel::CInternetSharingConnectionInfo *)operator new(
                                                                      0xE8uLL,
                                                                      (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CInternetSharingConnectionInfo::CInternetSharingConnectionInfo(v2);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 16LL))(*(_QWORD *)a1 + 32LL);
    *(_QWORD *)a1 = v3;
  }
  return a1;
}
