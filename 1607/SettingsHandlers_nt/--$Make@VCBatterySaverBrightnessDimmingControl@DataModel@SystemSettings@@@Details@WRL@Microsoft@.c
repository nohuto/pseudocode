/*
 * XREFs of ??$Make@VCBatterySaverBrightnessDimmingControl@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBatterySaverBrightnessDimmingControl@DataModel@SystemSettings@@@12@XZ @ 0x180087B34
 * Callers:
 *     ?CreateInstance@CBatterySaverBrightnessDimmingControl@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18008A6F0 (-CreateInstance@CBatterySaverBrightnessDimmingControl@DataModel@SystemSettings@@SAJPEBUSettingDB.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CBatterySaverBrightnessDimmingControl@DataModel@SystemSettings@@QEAA@XZ @ 0x18008908C (--0CBatterySaverBrightnessDimmingControl@DataModel@SystemSettings@@QEAA@XZ.c)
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
