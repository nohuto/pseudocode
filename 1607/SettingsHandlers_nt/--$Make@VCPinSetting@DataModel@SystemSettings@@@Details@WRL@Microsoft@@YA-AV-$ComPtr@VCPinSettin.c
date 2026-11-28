/*
 * XREFs of ??$Make@VCPinSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPinSetting@DataModel@SystemSettings@@@12@XZ @ 0x1801FBF8C
 * Callers:
 *     ?CreateInstance@CPinSetting@DataModel@SystemSettings@@SAJPEAU_NGC_CONTAINER_ENUM_INFO@@PEAPEAV123@@Z @ 0x18020404C (-CreateInstance@CPinSetting@DataModel@SystemSettings@@SAJPEAU_NGC_CONTAINER_ENUM_INFO@@PEAPEAV12.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CPinSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801FEBA4 (--0CPinSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CPinSetting>(__int64 *a1)
{
  SystemSettings::DataModel::CPinSetting *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CPinSetting *)operator new(0x190uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CPinSetting::CPinSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
