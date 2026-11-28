/*
 * XREFs of std::vector_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______::_Resize__lambda_0c3106f931a1fafe5437c3e70cd5ec47___ @ 0x180112E64
 * Callers:
 *     ?AddSelectedTriggerValue@CScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801135A0 (-AddSelectedTriggerValue@CScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@AEBV.c)
 * Callees:
 *     ?_Change_array@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXQEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@_K1@Z @ 0x180014AF0 (-_Change_array@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocat.c)
 *     ?_Calculate_growth@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBA_K_K@Z @ 0x180014B80 (-_Calculate_growth@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$all.c)
 *     ??$_Uninitialized_move_al_unchecked1@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x180014BB4 (--$_Uninitialized_move_al_unchecked1@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 *     ??_G?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAPEAXI@Z @ 0x180047320 (--_G-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAPEAXI@Z.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$_Uninit_alloc_fill_n1@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEAV10@_KAEBV10@AEAU?$_Wrap_alloc@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x180113070 (--$_Uninit_alloc_fill_n1@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_KV-$a.c)
 */

void __fastcall std::vector_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______::_Resize__lambda_0c3106f931a1fafe5437c3e70cd5ec47___(
        __int64 *a1,
        unsigned __int64 a2,
        __int64 a3)
{
  char *v6; // r14
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // r15
  char *v9; // r14
  __int64 v10; // rcx
  __int64 v11; // rbx
  char *i; // rsi
  char *v13; // [rsp+70h] [rbp+8h]

  v6 = (char *)a1[1];
  v7 = (__int64)&v6[-*a1] >> 5;
  if ( a2 <= (a1[2] - *a1) >> 5 )
  {
    if ( a2 <= v7 )
    {
      if ( a2 != v7 )
      {
        v11 = *a1 + 32 * a2;
        for ( i = (char *)v11; i != v6; i += 32 )
          std::wstring::`scalar deleting destructor'(i, 0);
        a1[1] = v11;
      }
    }
    else
    {
      a1[1] = std::_Uninit_alloc_fill_n1<std::wstring *,unsigned __int64,std::allocator<std::wstring>>(
                a1[1],
                a2 - v7,
                *(_QWORD *)(a3 + 8));
    }
  }
  else
  {
    if ( a2 > 0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v8 = std::vector<std::wstring>::_Calculate_growth(a1, a2);
    v9 = (char *)std::_Allocate(v8, 0x20uLL);
    try
    {
      v13 = (char *)std::_Uninit_alloc_fill_n1<std::wstring *,unsigned __int64,std::allocator<std::wstring>>(
                      &v9[32 * v7],
                      a2 - v7,
                      *(_QWORD *)(a3 + 8));
      std::_Uninitialized_move_al_unchecked1<std::wstring *,std::wstring *,std::allocator<std::wstring>>(*a1, a1[1], v9);
    }
    catch ( ... )
    {
      std::vector<std::wstring>::_Destroy(v10, &v9[32 * v7], v13);
      std::_Deallocate(v9, v8, 0x20uLL);
      throw;
    }
    std::vector<std::wstring>::_Change_array((void **)a1, v9, a2, v8);
  }
}
