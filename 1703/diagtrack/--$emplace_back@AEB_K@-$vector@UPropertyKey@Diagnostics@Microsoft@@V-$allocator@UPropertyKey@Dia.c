/*
 * XREFs of ??$emplace_back@AEB_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEB_K@Z @ 0x18012B61C
 * Callers:
 *     _lambda_f96f8119ab0d8aecc4918300237aeb6f_::operator() @ 0x18012BD48 (_lambda_f96f8119ab0d8aecc4918300237aeb6f_--operator().c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$_Uninitialized_move_al_unchecked1@PEAUPropertyKey@Diagnostics@Microsoft@@PEAU123@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPropertyKey@Diagnostics@Microsoft@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x18012B094 (--$_Uninitialized_move_al_unchecked1@PEAUPropertyKey@Diagnostics@Microsoft@@PEAU123@V-$allocator.c)
 *     ?_Calculate_growth@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEBA_K_K@Z @ 0x18012D4CC (-_Calculate_growth@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagno.c)
 *     ?_Change_array@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUXboxUser@Diagnostics@Microsoft@@_K1@Z @ 0x18012D6D0 (-_Change_array@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Micr.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<unsigned __int64 const &>(__int64 a1)
{
  __int64 v2; // rdx
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // rdi
  unsigned __int64 v6; // r14
  char *v7; // rax
  char *v8; // rsi
  char *v9; // rdx
  char *v10; // [rsp+70h] [rbp+8h]

  v2 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(a1 + 16) == v2 )
  {
    v4 = (unsigned __int128)((v2 - *(_QWORD *)a1) * (__int128)0x6666666666666667LL) >> 64;
    v5 = ((unsigned __int64)v4 >> 63) + (v4 >> 4);
    if ( v5 == 0x666666666666666LL )
      std::_Xlength_error("vector<T> too long");
    v6 = std::vector<Microsoft::Diagnostics::PropertyKey>::_Calculate_growth(a1, v5 + 1);
    v7 = (char *)std::_Allocate(v6, 0x28uLL);
    v8 = v7;
    v10 = v7;
    try
    {
      v9 = &v7[40 * v5];
      if ( v9 )
      {
        *((_QWORD *)v9 + 2) = 0LL;
        *((_QWORD *)v9 + 3) = 7LL;
        *(_WORD *)v9 = 0;
        *((_QWORD *)v9 + 4) = -2LL;
      }
      std::_Uninitialized_move_al_unchecked1<Microsoft::Diagnostics::PropertyKey *,Microsoft::Diagnostics::PropertyKey *,std::allocator<Microsoft::Diagnostics::PropertyKey>>(
        *(_QWORD **)a1,
        *(_QWORD **)(a1 + 8),
        v7);
    }
    catch ( ... )
    {
      std::wstring::_Tidy_deallocate_only((__int64)&v10[40 * v5]);
      std::_Deallocate(v10, v6, 0x28uLL);
      throw;
    }
    return std::vector<Microsoft::Diagnostics::XboxUser>::_Change_array(a1, v8, v5 + 1, v6);
  }
  else
  {
    result = 0LL;
    if ( v2 )
    {
      *(_QWORD *)(v2 + 16) = 0LL;
      *(_QWORD *)(v2 + 24) = 7LL;
      *(_WORD *)v2 = 0;
      *(_QWORD *)(v2 + 32) = -2LL;
    }
    *(_QWORD *)(a1 + 8) += 40LL;
  }
  return result;
}
