/*
 * XREFs of ??$Make@VCPCSystemGetDomainName@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPCSystemGetDomainName@DataModel@SystemSettings@@@12@XZ @ 0x1801C8340
 * Callers:
 *     ?CreateInstance@CPCSystemGetDomainName@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801C97E0 (-CreateInstance@CPCSystemGetDomainName@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAU.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CPCSystemGetDomainName@DataModel@SystemSettings@@QEAA@XZ @ 0x1801C89E0 (--0CPCSystemGetDomainName@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CPCSystemGetDomainName>(__int64 *a1)
{
  SystemSettings::DataModel::CPCSystemGetDomainName *v2; // rax
  __int64 DomainName; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CPCSystemGetDomainName *)operator new(
                                                              0xE8uLL,
                                                              (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    DomainName = SystemSettings::DataModel::CPCSystemGetDomainName::CPCSystemGetDomainName(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = DomainName;
  }
  return a1;
}
