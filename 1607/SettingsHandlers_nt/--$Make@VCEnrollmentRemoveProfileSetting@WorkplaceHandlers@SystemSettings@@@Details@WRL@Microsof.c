/*
 * XREFs of ??$Make@VCEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@@12@XZ @ 0x1801AA1F0
 * Callers:
 *     ?CreateInstance@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBGW4EnrollmentEnrollType@@PEAPEAV123@@Z @ 0x1801AB738 (-CreateInstance@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBGW4Enrol.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@QEAA@XZ @ 0x1801AA7EC (--0CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting>(
        __int64 *a1)
{
  SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting *)operator new(
                                                                               0xF8uLL,
                                                                               (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::CEnrollmentRemoveProfileSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
