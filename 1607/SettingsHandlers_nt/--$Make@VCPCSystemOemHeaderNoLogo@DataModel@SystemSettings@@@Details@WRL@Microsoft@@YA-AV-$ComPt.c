/*
 * XREFs of ??$Make@VCPCSystemOemHeaderNoLogo@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPCSystemOemHeaderNoLogo@DataModel@SystemSettings@@@12@XZ @ 0x1801CC6D8
 * Callers:
 *     ?CreateInstance@CPCSystemOemHeaderNoLogo@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801CD1C0 (-CreateInstance@CPCSystemOemHeaderNoLogo@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CPCSystemOemHeaderNoLogo@DataModel@SystemSettings@@QEAA@XZ @ 0x1801CCB20 (--0CPCSystemOemHeaderNoLogo@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CPCSystemOemHeaderNoLogo>(__int64 *a1)
{
  SystemSettings::DataModel::CPCSystemOemHeaderNoLogo *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CPCSystemOemHeaderNoLogo *)operator new(
                                                                0xC8uLL,
                                                                (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CPCSystemOemHeaderNoLogo::CPCSystemOemHeaderNoLogo(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
