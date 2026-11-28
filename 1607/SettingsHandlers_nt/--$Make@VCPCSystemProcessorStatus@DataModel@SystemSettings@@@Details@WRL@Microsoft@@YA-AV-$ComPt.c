/*
 * XREFs of ??$Make@VCPCSystemProcessorStatus@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPCSystemProcessorStatus@DataModel@SystemSettings@@@12@XZ @ 0x1801CC7F8
 * Callers:
 *     ?CreateInstance@CPCSystemProcessorStatus@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801CD370 (-CreateInstance@CPCSystemProcessorStatus@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CPCSystemProcessorStatus@DataModel@SystemSettings@@QEAA@XZ @ 0x1801CCC40 (--0CPCSystemProcessorStatus@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CPCSystemProcessorStatus>(__int64 *a1)
{
  SystemSettings::DataModel::CPCSystemProcessorStatus *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CPCSystemProcessorStatus *)operator new(
                                                                0xE8uLL,
                                                                (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CPCSystemProcessorStatus::CPCSystemProcessorStatus(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
