/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAV?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@YAXPEAV?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@0@0AEAU?$_Wrap_alloc@V?$allocator@V?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@0@@Z @ 0x180123664
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked1_std::unique_ptr_Microsoft::Diagnostics::CTransitionDef_std::default_delete_Microsoft::Diagnostics::CTransitionDef________ptr64_std::unique_ptr_Microsoft::Diagnostics::CTransitionDef_std::default_delete_Microsoft::Diagnostics::CTransitionDef________ptr64_std::allocator_std::unique_ptr_Microsoft::Diagnostics::CTransitionDef_std::default_delete_Microsoft::Diagnostics::CTransitionDef________::_1_::catch$17 @ 0x180135D68 (_std--_Uninitialized_move_al_unchecked1_std--unique_ptr_Microsoft--Diagnostics--CTransitionDef_s.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@AEAAXXZ @ 0x18012A21C (-_Tidy@-$vector@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@.c)
 */

void __fastcall std::_Destroy_range<std::allocator<std::unique_ptr<Microsoft::Diagnostics::CTransitionDef>>,std::unique_ptr<Microsoft::Diagnostics::CTransitionDef> *>(
        _QWORD **a1,
        _QWORD **a2)
{
  _QWORD **v3; // rdi
  _QWORD *v4; // rbx
  char *v5; // rcx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      v4 = *v3;
      if ( *v3 )
      {
        std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::_Tidy(v4 + 10);
        v5 = (char *)v4[7];
        if ( v5 )
        {
          std::_Deallocate(v5, (__int64)(v4[9] - (_QWORD)v5) >> 4, 0x10uLL);
          v4[7] = 0LL;
          v4[8] = 0LL;
          v4[9] = 0LL;
        }
        std::wstring::_Tidy_deallocate_only((__int64)v4);
        operator delete(v4);
      }
      ++v3;
    }
    while ( v3 != a2 );
  }
}
