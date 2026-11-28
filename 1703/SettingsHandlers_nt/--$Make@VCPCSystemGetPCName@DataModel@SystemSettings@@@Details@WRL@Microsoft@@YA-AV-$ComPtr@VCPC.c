/*
 * XREFs of ??$Make@VCPCSystemGetPCName@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPCSystemGetPCName@DataModel@SystemSettings@@@12@XZ @ 0x1801C1D18
 * Callers:
 *     ?CreateInstance@CPCSystemGetPCName@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801C3510 (-CreateInstance@CPCSystemGetPCName@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISet.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CPCSystemGetPCName@DataModel@SystemSettings@@QEAA@XZ @ 0x1801C24B4 (--0CPCSystemGetPCName@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CPCSystemGetPCName>(__int64 *a1)
{
  SystemSettings::DataModel::CPCSystemGetPCName *v2; // rax
  __int64 PCName; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CPCSystemGetPCName *)operator new(
                                                          0xE8uLL,
                                                          (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    PCName = SystemSettings::DataModel::CPCSystemGetPCName::CPCSystemGetPCName(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = PCName;
  }
  return a1;
}
