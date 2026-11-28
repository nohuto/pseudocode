/*
 * XREFs of ??$Make@VCPCSystemSystemTypeStatus@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPCSystemSystemTypeStatus@DataModel@SystemSettings@@@12@XZ @ 0x1801CCA00
 * Callers:
 *     ?CreateInstance@CPCSystemSystemTypeStatus@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801CD5D0 (-CreateInstance@CPCSystemSystemTypeStatus@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAP.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CPCSystemSystemTypeStatus@DataModel@SystemSettings@@QEAA@XZ @ 0x1801CCE28 (--0CPCSystemSystemTypeStatus@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CPCSystemSystemTypeStatus>(__int64 *a1)
{
  SystemSettings::DataModel::CPCSystemSystemTypeStatus *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CPCSystemSystemTypeStatus *)operator new(
                                                                 0xC8uLL,
                                                                 (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CPCSystemSystemTypeStatus::CPCSystemSystemTypeStatus(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
