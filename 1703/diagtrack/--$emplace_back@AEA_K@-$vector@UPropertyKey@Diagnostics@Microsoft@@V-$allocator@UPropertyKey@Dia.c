/*
 * XREFs of ??$emplace_back@AEA_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEA_K@Z @ 0x18012B37C
 * Callers:
 *     _lambda_f96f8119ab0d8aecc4918300237aeb6f_::operator() @ 0x18012BD48 (_lambda_f96f8119ab0d8aecc4918300237aeb6f_--operator().c)
 *     ?ParsePropertySelector@CDualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@K@Z @ 0x180138DB0 (-ParsePropertySelector@CDualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAV.c)
 *     ?ParsePropertySelector@CSinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180140AD0 (-ParsePropertySelector@CSinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PE.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$_Uninitialized_move_al_unchecked1@PEAUPropertyKey@Diagnostics@Microsoft@@PEAU123@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPropertyKey@Diagnostics@Microsoft@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x18012B094 (--$_Uninitialized_move_al_unchecked1@PEAUPropertyKey@Diagnostics@Microsoft@@PEAU123@V-$allocator.c)
 *     ?_Calculate_growth@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEBA_K_K@Z @ 0x18012D4CC (-_Calculate_growth@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagno.c)
 *     ?_Change_array@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUXboxUser@Diagnostics@Microsoft@@_K1@Z @ 0x18012D6D0 (-_Change_array@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Micr.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<unsigned __int64 &>(
        __int64 a1,
        __int64 *a2)
{
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 v6; // rdi
  unsigned __int64 v7; // r15
  char *v8; // rax
  char *v9; // rsi
  char *v10; // rdx
  __int64 v11; // rcx
  char *v12; // [rsp+80h] [rbp+18h]

  v4 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(a1 + 16) == v4 )
  {
    v6 = (v4 - *(_QWORD *)a1) / 40;
    if ( v6 == 0x666666666666666LL )
      std::_Xlength_error("vector<T> too long");
    v7 = std::vector<Microsoft::Diagnostics::PropertyKey>::_Calculate_growth(a1, v6 + 1);
    v8 = (char *)std::_Allocate(v7, 0x28uLL);
    v9 = v8;
    v12 = v8;
    try
    {
      v10 = &v8[40 * v6];
      if ( v10 )
      {
        v11 = *a2;
        *((_QWORD *)v10 + 2) = 0LL;
        *((_QWORD *)v10 + 3) = 7LL;
        *(_WORD *)v10 = 0;
        *((_QWORD *)v10 + 4) = v11;
      }
      std::_Uninitialized_move_al_unchecked1<Microsoft::Diagnostics::PropertyKey *,Microsoft::Diagnostics::PropertyKey *,std::allocator<Microsoft::Diagnostics::PropertyKey>>(
        *(_QWORD **)a1,
        *(_QWORD **)(a1 + 8),
        v8);
    }
    catch ( ... )
    {
      std::wstring::_Tidy_deallocate_only((__int64)&v12[40 * v6]);
      std::_Deallocate(v12, v7, 0x28uLL);
      throw;
    }
    std::vector<Microsoft::Diagnostics::XboxUser>::_Change_array(a1, v9, v6 + 1, v7);
  }
  else
  {
    if ( v4 )
    {
      v5 = *a2;
      *(_QWORD *)(v4 + 16) = 0LL;
      *(_QWORD *)(v4 + 24) = 7LL;
      *(_WORD *)v4 = 0;
      *(_QWORD *)(v4 + 32) = v5;
    }
    *(_QWORD *)(a1 + 8) += 40LL;
  }
}
