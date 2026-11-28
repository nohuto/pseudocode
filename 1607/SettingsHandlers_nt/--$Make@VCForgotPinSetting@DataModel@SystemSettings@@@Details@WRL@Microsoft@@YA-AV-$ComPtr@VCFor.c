/*
 * XREFs of ??$Make@VCForgotPinSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCForgotPinSetting@DataModel@SystemSettings@@@12@XZ @ 0x1801FBCFC
 * Callers:
 *     ?CreateInstance@CForgotPinSetting@DataModel@SystemSettings@@SAJPEBG00PEAPEAV123@@Z @ 0x180203D4C (-CreateInstance@CForgotPinSetting@DataModel@SystemSettings@@SAJPEBG00PEAPEAV123@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CForgotPinSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801FE80C (--0CForgotPinSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CForgotPinSetting>(__int64 *a1)
{
  SystemSettings::DataModel::CForgotPinSetting *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CForgotPinSetting *)operator new(
                                                         0x118uLL,
                                                         (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CForgotPinSetting::CForgotPinSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
