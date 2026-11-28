/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$unique_ptr@VCStateDef@Diagnostics@Microsoft@@U?$default_delete@VCStateDef@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAV?$unique_ptr@VCStateDef@Diagnostics@Microsoft@@U?$default_delete@VCStateDef@Diagnostics@Microsoft@@@std@@@2@@std@@YAXPEAV?$unique_ptr@VCStateDef@Diagnostics@Microsoft@@U?$default_delete@VCStateDef@Diagnostics@Microsoft@@@std@@@0@0AEAU?$_Wrap_alloc@V?$allocator@V?$unique_ptr@VCStateDef@Diagnostics@Microsoft@@U?$default_delete@VCStateDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@0@@Z @ 0x180123610
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked1_std::unique_ptr_Microsoft::Diagnostics::CStateDef_std::default_delete_Microsoft::Diagnostics::CStateDef________ptr64_std::unique_ptr_Microsoft::Diagnostics::CStateDef_std::default_delete_Microsoft::Diagnostics::CStateDef________ptr64_std::allocator_std::unique_ptr_Microsoft::Diagnostics::CStateDef_std::default_delete_Microsoft::Diagnostics::CStateDef________::_1_::catch$17 @ 0x18012B190 (_std--_Uninitialized_move_al_unchecked1_std--unique_ptr_Microsoft--Diagnostics--CStateDef_std--d.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy@?$vector@V?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXXZ @ 0x18012A2F4 (-_Tidy@-$vector@V-$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U-$default_delete@VCTransit.c)
 */

void __fastcall std::_Destroy_range<std::allocator<std::unique_ptr<Microsoft::Diagnostics::CStateDef>>,std::unique_ptr<Microsoft::Diagnostics::CStateDef> *>(
        void **a1,
        void **a2)
{
  void **v3; // rbx
  char *v4; // rdi

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      v4 = (char *)*v3;
      if ( *v3 )
      {
        std::vector<std::unique_ptr<Microsoft::Diagnostics::CTransitionDef>>::_Tidy(v4 + 8);
        operator delete(v4);
      }
      ++v3;
    }
    while ( v3 != a2 );
  }
}
