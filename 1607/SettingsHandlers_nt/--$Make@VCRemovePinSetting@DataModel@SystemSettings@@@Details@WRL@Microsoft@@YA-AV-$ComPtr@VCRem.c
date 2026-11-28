/*
 * XREFs of ??$Make@VCRemovePinSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRemovePinSetting@DataModel@SystemSettings@@@12@XZ @ 0x1801FC21C
 * Callers:
 *     ?CreateInstance@CRemovePinSetting@DataModel@SystemSettings@@SAJPEBG00PEAPEAV123@@Z @ 0x1802042CC (-CreateInstance@CRemovePinSetting@DataModel@SystemSettings@@SAJPEBG00PEAPEAV123@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CRemovePinSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801FEF1C (--0CRemovePinSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CRemovePinSetting>(__int64 *a1)
{
  SystemSettings::DataModel::CRemovePinSetting *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CRemovePinSetting *)operator new(
                                                         0x120uLL,
                                                         (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CRemovePinSetting::CRemovePinSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
