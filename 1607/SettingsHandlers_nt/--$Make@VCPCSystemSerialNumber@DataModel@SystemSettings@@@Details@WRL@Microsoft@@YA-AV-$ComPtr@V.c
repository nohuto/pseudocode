/*
 * XREFs of ??$Make@VCPCSystemSerialNumber@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPCSystemSerialNumber@DataModel@SystemSettings@@@12@XZ @ 0x1801CC940
 * Callers:
 *     ?CreateInstance@CPCSystemSerialNumber@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801CD4B0 (-CreateInstance@CPCSystemSerialNumber@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUI.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CPCSystemSerialNumber@DataModel@SystemSettings@@QEAA@XZ @ 0x1801CCD50 (--0CPCSystemSerialNumber@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CPCSystemSerialNumber>(__int64 *a1)
{
  SystemSettings::DataModel::CPCSystemSerialNumber *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CPCSystemSerialNumber *)operator new(
                                                             0xD8uLL,
                                                             (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CPCSystemSerialNumber::CPCSystemSerialNumber(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
