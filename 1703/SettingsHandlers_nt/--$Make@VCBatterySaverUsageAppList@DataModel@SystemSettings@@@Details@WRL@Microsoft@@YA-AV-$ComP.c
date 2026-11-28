/*
 * XREFs of ??$Make@VCBatterySaverUsageAppList@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBatterySaverUsageAppList@DataModel@SystemSettings@@@12@XZ @ 0x1800986F4
 * Callers:
 *     ?CreateInstance@CBatterySaverUsageAppList@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180098A70 (-CreateInstance@CBatterySaverUsageAppList@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAP.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CBatterySaverUsageAppList@DataModel@SystemSettings@@QEAA@XZ @ 0x18009A72C (--0CBatterySaverUsageAppList@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CBatterySaverUsageAppList>(__int64 *a1)
{
  SystemSettings::DataModel::CBatterySaverUsageAppList *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CBatterySaverUsageAppList *)operator new(
                                                                 0x100uLL,
                                                                 (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CBatterySaverUsageAppList::CBatterySaverUsageAppList(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
