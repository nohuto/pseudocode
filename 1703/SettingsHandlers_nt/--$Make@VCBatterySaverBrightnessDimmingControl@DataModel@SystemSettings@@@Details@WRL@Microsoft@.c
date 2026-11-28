/*
 * XREFs of ??$Make@VCBatterySaverBrightnessDimmingControl@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBatterySaverBrightnessDimmingControl@DataModel@SystemSettings@@@12@XZ @ 0x18009869C
 * Callers:
 *     ?CreateInstance@CBatterySaverBrightnessDimmingControl@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800989E0 (-CreateInstance@CBatterySaverBrightnessDimmingControl@DataModel@SystemSettings@@SAJPEBUSettingDB.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CBatterySaverBrightnessDimmingControl@DataModel@SystemSettings@@QEAA@XZ @ 0x18009B608 (--0CBatterySaverBrightnessDimmingControl@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CBatterySaverBrightnessDimmingControl>(
        __int64 *a1)
{
  SystemSettings::DataModel::CBatterySaverBrightnessDimmingControl *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CBatterySaverBrightnessDimmingControl *)operator new(
                                                                             0xD8uLL,
                                                                             (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CBatterySaverBrightnessDimmingControl::CBatterySaverBrightnessDimmingControl(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
