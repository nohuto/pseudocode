/*
 * XREFs of _std::vector_std::unique_ptr_Microsoft::Diagnostics::CTriggerFilterInst_std::default_delete_Microsoft::Diagnostics::CTriggerFilterInst____std::allocator_std::unique_ptr_Microsoft::Diagnostics::CTriggerFilterInst_std::default_delete_Microsoft::Diagnostics::CTriggerFilterInst_______::emplace_std::unique_ptr_Microsoft::Diagnostics::CTriggerFilterInst_std::default_delete_Microsoft::Diagnostics::CTriggerFilterInst______::_1_::catch$173 @ 0x180111896
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@V?$unique_ptr@VCTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VCTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXPEAV?$unique_ptr@VCTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@0@Z @ 0x1800FAECC (-_Destroy@-$vector@V-$unique_ptr@VCTriggerFilterInst@Diagnostics@Microsoft@@U-$default_delete@VC.c)
 */

void __fastcall __noreturn std::vector_std::unique_ptr_Microsoft::Diagnostics::CTriggerFilterInst_std::default_delete_Microsoft::Diagnostics::CTriggerFilterInst____std::allocator_std::unique_ptr_Microsoft::Diagnostics::CTriggerFilterInst_std::default_delete_Microsoft::Diagnostics::CTriggerFilterInst_______::emplace_std::unique_ptr_Microsoft::Diagnostics::CTriggerFilterInst_std::default_delete_Microsoft::Diagnostics::CTriggerFilterInst______::_1_::catch_173(
        __int64 a1,
        __int64 a2)
{
  std::vector<std::unique_ptr<Microsoft::Diagnostics::CTriggerFilterInst>>::_Destroy(
    a1,
    *(char ****)(a2 + 160),
    *(char ****)(a2 + 144));
  std::_Deallocate(*(char **)(a2 + 64), *(_QWORD *)(a2 + 48), 8uLL);
  throw;
}
