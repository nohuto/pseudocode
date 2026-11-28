/*
 * XREFs of ??$Make@VCDefenderNisDefinitionVersion@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDefenderNisDefinitionVersion@DataModel@SystemSettings@@@12@XZ @ 0x1801E5FD4
 * Callers:
 *     ?CreateInstance@CDefenderNisDefinitionVersion@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801E6610 (-CreateInstance@CDefenderNisDefinitionVersion@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CDefenderNisDefinitionVersion@DataModel@SystemSettings@@QEAA@XZ @ 0x1801E623C (--0CDefenderNisDefinitionVersion@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CDefenderNisDefinitionVersion>(
        __int64 *a1)
{
  SystemSettings::DataModel::CDefenderNisDefinitionVersion *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CDefenderNisDefinitionVersion *)operator new(
                                                                     0xC8uLL,
                                                                     (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CDefenderNisDefinitionVersion::CDefenderNisDefinitionVersion(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
