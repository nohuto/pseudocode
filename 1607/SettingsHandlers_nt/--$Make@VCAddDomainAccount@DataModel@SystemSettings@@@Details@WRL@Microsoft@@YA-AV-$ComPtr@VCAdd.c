/*
 * XREFs of ??$Make@VCAddDomainAccount@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAddDomainAccount@DataModel@SystemSettings@@@12@XZ @ 0x1801FB63C
 * Callers:
 *     ?CreateInstance@CAddDomainAccount@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180203550 (-CreateInstance@CAddDomainAccount@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISett.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CAddDomainAccount@DataModel@SystemSettings@@QEAA@XZ @ 0x1801FE138 (--0CAddDomainAccount@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CAddDomainAccount>(__int64 *a1)
{
  SystemSettings::DataModel::CAddDomainAccount *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CAddDomainAccount *)operator new(
                                                         0x110uLL,
                                                         (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CAddDomainAccount::CAddDomainAccount(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
