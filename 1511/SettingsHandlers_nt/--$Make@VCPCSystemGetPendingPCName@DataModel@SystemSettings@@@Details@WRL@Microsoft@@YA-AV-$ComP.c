/*
 * XREFs of ??$Make@VCPCSystemGetPendingPCName@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPCSystemGetPendingPCName@DataModel@SystemSettings@@@12@XZ @ 0x1801975D8
 * Callers:
 *     ?CreateInstance@CPCSystemGetPendingPCName@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180198C60 (-CreateInstance@CPCSystemGetPendingPCName@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAP.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CPCSystemGetPendingPCName@DataModel@SystemSettings@@QEAA@XZ @ 0x180197E08 (--0CPCSystemGetPendingPCName@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CPCSystemGetPendingPCName>(__int64 *a1)
{
  SystemSettings::DataModel::CPCSystemGetPendingPCName *v2; // rax
  __int64 PendingPCName; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CPCSystemGetPendingPCName *)operator new(
                                                                 0xD8uLL,
                                                                 (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    PendingPCName = SystemSettings::DataModel::CPCSystemGetPendingPCName::CPCSystemGetPendingPCName(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = PendingPCName;
  }
  return a1;
}
