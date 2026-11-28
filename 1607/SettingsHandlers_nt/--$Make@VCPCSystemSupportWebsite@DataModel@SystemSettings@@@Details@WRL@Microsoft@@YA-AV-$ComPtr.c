/*
 * XREFs of ??$Make@VCPCSystemSupportWebsite@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPCSystemSupportWebsite@DataModel@SystemSettings@@@12@XZ @ 0x1801CC9A0
 * Callers:
 *     ?CreateInstance@CPCSystemSupportWebsite@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801CD540 (-CreateInstance@CPCSystemSupportWebsite@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CPCSystemSupportWebsite@DataModel@SystemSettings@@QEAA@XZ @ 0x1801CCDC0 (--0CPCSystemSupportWebsite@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CPCSystemSupportWebsite>(__int64 *a1)
{
  SystemSettings::DataModel::CPCSystemSupportWebsite *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CPCSystemSupportWebsite *)operator new(
                                                               0xD0uLL,
                                                               (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CPCSystemSupportWebsite::CPCSystemSupportWebsite(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
