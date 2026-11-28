/*
 * XREFs of ??$Make@VCPCSystemProUpgradeInstructions@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPCSystemProUpgradeInstructions@DataModel@SystemSettings@@@12@XZ @ 0x180082A24
 * Callers:
 *     ?CreateInstance@CPCSystemProUpgradeInstructions@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800862A0 (-CreateInstance@CPCSystemProUpgradeInstructions@DataModel@SystemSettings@@SAJPEBUSettingDBItem@2.c)
 * Callees:
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0CPCSystemProUpgradeInstructions@DataModel@SystemSettings@@QEAA@XZ @ 0x180083DB8 (--0CPCSystemProUpgradeInstructions@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CPCSystemProUpgradeInstructions,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CPCSystemProUpgradeInstructions *v2; // rax
  SystemSettings::DataModel::CPCSystemProUpgradeInstructions *v3; // rbx
  __int64 v4; // rbx

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CPCSystemProUpgradeInstructions *)operator new(
                                                                       0xF8uLL,
                                                                       (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0xF8uLL);
    v4 = SystemSettings::DataModel::CPCSystemProUpgradeInstructions::CPCSystemProUpgradeInstructions(v3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v4;
    v3 = 0LL;
  }
  if ( v3 )
    operator delete(v3);
  return a1;
}
