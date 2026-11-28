/*
 * XREFs of ??$destroy@V?$unique_ptr@VCStateDef@Diagnostics@Microsoft@@U?$default_delete@VCStateDef@Diagnostics@Microsoft@@@std@@@std@@@?$_Wrap_alloc@V?$allocator@V?$unique_ptr@VCStateDef@Diagnostics@Microsoft@@U?$default_delete@VCStateDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEAAXPEAV?$unique_ptr@VCStateDef@Diagnostics@Microsoft@@U?$default_delete@VCStateDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180123F14
 * Callers:
 *     _std::vector_std::unique_ptr_Microsoft::Diagnostics::CStateDef_std::default_delete_Microsoft::Diagnostics::CStateDef____std::allocator_std::unique_ptr_Microsoft::Diagnostics::CStateDef_std::default_delete_Microsoft::Diagnostics::CStateDef_______::emplace_back_std::unique_ptr_Microsoft::Diagnostics::CStateDef_std::default_delete_Microsoft::Diagnostics::CStateDef______::_1_::catch$99 @ 0x18012BA0F (_std--vector_std--unique_ptr_Microsoft--Diagnostics--CStateDef_std--default_delete_Microsoft--Di.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy@?$vector@V?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXXZ @ 0x18012A2F4 (-_Tidy@-$vector@V-$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U-$default_delete@VCTransit.c)
 */

void __fastcall std::_Wrap_alloc<std::allocator<std::unique_ptr<Microsoft::Diagnostics::CStateDef>>>::destroy<std::unique_ptr<Microsoft::Diagnostics::CStateDef>>(
        __int64 a1,
        void **a2)
{
  char *v2; // rbx

  v2 = (char *)*a2;
  if ( *a2 )
  {
    std::vector<std::unique_ptr<Microsoft::Diagnostics::CTransitionDef>>::_Tidy(v2 + 8);
    operator delete(v2);
  }
}
