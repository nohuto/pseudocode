/*
 * XREFs of ??$emplace_back@AEA_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEA_K@Z @ 0x1800F4B80
 * Callers:
 *     _lambda_f96f8119ab0d8aecc4918300237aeb6f_::operator() @ 0x1800F53E4 (_lambda_f96f8119ab0d8aecc4918300237aeb6f_--operator().c)
 *     ?ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@K@Z @ 0x1800FCFBC (-ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVPa.c)
 *     ?ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x18010444C (-ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAV.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Change_array@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUXboxUser@Diagnostics@Microsoft@@_K1@Z @ 0x180073130 (-_Change_array@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Micr.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAUPropertyKey@Diagnostics@Microsoft@@PEAU123@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPropertyKey@Diagnostics@Microsoft@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x1800F4890 (--$_Uninitialized_move_al_unchecked@PEAUPropertyKey@Diagnostics@Microsoft@@PEAU123@V-$allocator@.c)
 *     ?_Calculate_growth@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEBA_K_K@Z @ 0x1800F6E3C (-_Calculate_growth@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagno.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<unsigned __int64 &>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 v6; // rdi
  __int64 v7; // r15
  char *v8; // rax
  __int64 v9; // rsi
  char *v10; // rdx
  __int64 v11; // rcx
  char *v12; // [rsp+80h] [rbp+18h]

  v4 = a1[1];
  if ( a1[2] == v4 )
  {
    v6 = (v4 - *a1) / 40;
    if ( v6 == 0x666666666666666LL )
      std::_Xlength_error("vector<T> too long");
    v7 = std::vector<Microsoft::Diagnostics::PropertyKey>::_Calculate_growth(a1, v6 + 1);
    v8 = (char *)std::_Allocate(v7, 0x28uLL, 1);
    v9 = (__int64)v8;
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
      std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::PropertyKey *,Microsoft::Diagnostics::PropertyKey *,std::allocator<Microsoft::Diagnostics::PropertyKey>>(
        *a1,
        a1[1],
        (__int64)v8);
    }
    catch ( ... )
    {
      std::wstring::_Tidy_deallocate((__int64)&v12[40 * v6]);
      std::_Deallocate(v12, v7, 0x28uLL);
      throw;
    }
    std::vector<Microsoft::Diagnostics::XboxUser>::_Change_array((__int64)a1, v9, v6 + 1, v7);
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
    a1[1] += 40LL;
  }
}
