/*
 * XREFs of ??$Make@VCBatterySaverVideoQualityControl@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBatterySaverVideoQualityControl@DataModel@SystemSettings@@@12@XZ @ 0x18009897C
 * Callers:
 *     ?CreateInstance@CBatterySaverVideoQualityControl@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180098D10 (-CreateInstance@CBatterySaverVideoQualityControl@DataModel@SystemSettings@@SAJPEBUSettingDBItem@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CBatterySaverVideoQualityControl@DataModel@SystemSettings@@QEAA@XZ @ 0x18009B890 (--0CBatterySaverVideoQualityControl@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CBatterySaverVideoQualityControl>(
        __int64 *a1)
{
  SystemSettings::DataModel::CBatterySaverVideoQualityControl *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CBatterySaverVideoQualityControl *)operator new(
                                                                        0xE8uLL,
                                                                        (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CBatterySaverVideoQualityControl::CBatterySaverVideoQualityControl(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
