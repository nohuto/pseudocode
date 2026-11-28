/*
 * XREFs of ??$_Buynode@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree_comp_alloc@V?$_Tset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1801614D4
 * Callers:
 *     std::_Func_impl__lambda_523e3fc192ea3b535e7f0c6591c0415c__std::allocator_int__bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_&___ptr64_::_Do_call @ 0x180162450 (std--_Func_impl__lambda_523e3fc192ea3b535e7f0c6591c0415c__std--allocator_int__bool__ea_180162450.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Buynode0@?$_Tree_comp_alloc@V?$_Tset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@2@XZ @ 0x1800E143C (-_Buynode0@-$_Tree_comp_alloc@V-$_Tset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall std::_Tree_comp_alloc<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::_Buynode<std::wstring const &>(
        _QWORD *a1,
        const void **a2)
{
  char *v3; // rax
  char *v4; // rbx
  char *v6; // [rsp+40h] [rbp+8h]

  v3 = std::_Tree_comp_alloc<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::_Buynode0(a1);
  v4 = v3;
  v6 = v3;
  *((_WORD *)v3 + 12) = 0;
  try
  {
    if ( v3 != (char *)-32LL )
      std::wstring::wstring((const void **)v3 + 4, a2);
  }
  catch ( ... )
  {
    std::_Deallocate(v6, 1uLL, 0x40uLL);
    throw;
  }
  return v4;
}
