/*
 * XREFs of ??$Make@VCPCSystemVersionString@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPCSystemVersionString@DataModel@SystemSettings@@@12@XZ @ 0x180083C68
 * Callers:
 *     ?CreateInstance@CPCSystemVersionString@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800873B0 (-CreateInstance@CPCSystemVersionString@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAU.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CPCSystemVersionString@DataModel@SystemSettings@@QEAA@XZ @ 0x180084F3C (--0CPCSystemVersionString@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CPCSystemVersionString>(__int64 *a1)
{
  SystemSettings::DataModel::CPCSystemVersionString *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CPCSystemVersionString *)operator new(
                                                              0xC8uLL,
                                                              (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CPCSystemVersionString::CPCSystemVersionString(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
