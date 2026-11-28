/*
 * XREFs of ??$Make@VCCorpDeviceManagementDiagnostics@WorkplaceHandlers@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCorpDeviceManagementDiagnostics@WorkplaceHandlers@SystemSettings@@@12@XZ @ 0x1801AAAB0
 * Callers:
 *     ?CreateInstance@CCorpDeviceManagementDiagnostics@WorkplaceHandlers@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801AB310 (-CreateInstance@CCorpDeviceManagementDiagnostics@WorkplaceHandlers@SystemSettings@@SAJPEBUSettin.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CCorpDeviceManagementDiagnostics@WorkplaceHandlers@SystemSettings@@QEAA@XZ @ 0x1801AAE1C (--0CCorpDeviceManagementDiagnostics@WorkplaceHandlers@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::WorkplaceHandlers::CCorpDeviceManagementDiagnostics>(
        __int64 *a1)
{
  SystemSettings::WorkplaceHandlers::CCorpDeviceManagementDiagnostics *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::WorkplaceHandlers::CCorpDeviceManagementDiagnostics *)operator new(
                                                                                0xD8uLL,
                                                                                (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::WorkplaceHandlers::CCorpDeviceManagementDiagnostics::CCorpDeviceManagementDiagnostics(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
