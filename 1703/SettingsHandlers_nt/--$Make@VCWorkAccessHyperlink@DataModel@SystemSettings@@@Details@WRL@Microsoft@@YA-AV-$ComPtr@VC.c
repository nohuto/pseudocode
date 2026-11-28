/*
 * XREFs of ??$Make@VCWorkAccessHyperlink@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCWorkAccessHyperlink@DataModel@SystemSettings@@@12@XZ @ 0x1801C1FA0
 * Callers:
 *     ?CreateInstance@CWorkAccessHyperlink@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801C3720 (-CreateInstance@CWorkAccessHyperlink@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUIS.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CWorkAccessHyperlink@DataModel@SystemSettings@@QEAA@XZ @ 0x1801C26D8 (--0CWorkAccessHyperlink@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CWorkAccessHyperlink>(__int64 *a1)
{
  SystemSettings::DataModel::CWorkAccessHyperlink *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CWorkAccessHyperlink *)operator new(
                                                            0xD0uLL,
                                                            (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CWorkAccessHyperlink::CWorkAccessHyperlink(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
