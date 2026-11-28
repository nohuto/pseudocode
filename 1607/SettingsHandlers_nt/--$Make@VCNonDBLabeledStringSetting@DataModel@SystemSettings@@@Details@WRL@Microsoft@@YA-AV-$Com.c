/*
 * XREFs of ??$Make@VCNonDBLabeledStringSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNonDBLabeledStringSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800AD4D4
 * Callers:
 *     ?CreateInstance@CNonDBLabeledStringSetting@DataModel@SystemSettings@@SAJPEBG00PEAPEAV123@@Z @ 0x1800AD6A4 (-CreateInstance@CNonDBLabeledStringSetting@DataModel@SystemSettings@@SAJPEBG00PEAPEAV123@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CNonDBLabeledStringSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800AD534 (--0CNonDBLabeledStringSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CNonDBLabeledStringSetting>(__int64 *a1)
{
  SystemSettings::DataModel::CNonDBLabeledStringSetting *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CNonDBLabeledStringSetting *)operator new(
                                                                  0x120uLL,
                                                                  (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CNonDBLabeledStringSetting::CNonDBLabeledStringSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
