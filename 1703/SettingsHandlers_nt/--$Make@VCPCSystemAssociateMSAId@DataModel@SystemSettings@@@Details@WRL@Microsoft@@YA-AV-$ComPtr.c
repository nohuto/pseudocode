/*
 * XREFs of ??$Make@VCPCSystemAssociateMSAId@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPCSystemAssociateMSAId@DataModel@SystemSettings@@@12@XZ @ 0x180083700
 * Callers:
 *     ?CreateInstance@CPCSystemAssociateMSAId@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180086F00 (-CreateInstance@CPCSystemAssociateMSAId@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CPCSystemAssociateMSAId@DataModel@SystemSettings@@QEAA@XZ @ 0x180084A9C (--0CPCSystemAssociateMSAId@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CPCSystemAssociateMSAId>(__int64 *a1)
{
  SystemSettings::DataModel::CPCSystemAssociateMSAId *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CPCSystemAssociateMSAId *)operator new(
                                                               0xF0uLL,
                                                               (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CPCSystemAssociateMSAId::CPCSystemAssociateMSAId(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
