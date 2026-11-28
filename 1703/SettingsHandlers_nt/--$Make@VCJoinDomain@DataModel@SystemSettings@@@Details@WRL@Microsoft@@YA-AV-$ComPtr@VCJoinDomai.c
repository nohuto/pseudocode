/*
 * XREFs of ??$Make@VCJoinDomain@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCJoinDomain@DataModel@SystemSettings@@@12@XZ @ 0x1801C1A90
 * Callers:
 *     ?CreateInstance@CJoinDomain@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801C3300 (-CreateInstance@CJoinDomain@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingIte.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CJoinDomain@DataModel@SystemSettings@@QEAA@XZ @ 0x1801C2258 (--0CJoinDomain@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CJoinDomain>(__int64 *a1)
{
  SystemSettings::DataModel::CJoinDomain *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CJoinDomain *)operator new(0x110uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CJoinDomain::CJoinDomain(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
