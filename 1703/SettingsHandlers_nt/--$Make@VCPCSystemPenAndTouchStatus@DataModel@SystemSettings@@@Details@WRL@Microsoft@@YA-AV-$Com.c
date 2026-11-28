/*
 * XREFs of ??$Make@VCPCSystemPenAndTouchStatus@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPCSystemPenAndTouchStatus@DataModel@SystemSettings@@@12@XZ @ 0x1801C522C
 * Callers:
 *     ?CreateInstance@CPCSystemPenAndTouchStatus@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801C5CB0 (-CreateInstance@CPCSystemPenAndTouchStatus@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CPCSystemPenAndTouchStatus@DataModel@SystemSettings@@QEAA@XZ @ 0x1801C561C (--0CPCSystemPenAndTouchStatus@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CPCSystemPenAndTouchStatus>(__int64 *a1)
{
  SystemSettings::DataModel::CPCSystemPenAndTouchStatus *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CPCSystemPenAndTouchStatus *)operator new(
                                                                  0xC8uLL,
                                                                  (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CPCSystemPenAndTouchStatus::CPCSystemPenAndTouchStatus(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
