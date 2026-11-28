/*
 * XREFs of ??$Make@VCPCSystemGetPendingPCName@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPCSystemGetPendingPCName@DataModel@SystemSettings@@@12@XZ @ 0x1801C8510
 * Callers:
 *     ?CreateInstance@CPCSystemGetPendingPCName@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801C9940 (-CreateInstance@CPCSystemGetPendingPCName@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAP.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CPCSystemGetPendingPCName@DataModel@SystemSettings@@QEAA@XZ @ 0x1801C8B38 (--0CPCSystemGetPendingPCName@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CPCSystemGetPendingPCName>(__int64 *a1)
{
  SystemSettings::DataModel::CPCSystemGetPendingPCName *v2; // rax
  __int64 PendingPCName; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CPCSystemGetPendingPCName *)operator new(
                                                                 0xE8uLL,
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
