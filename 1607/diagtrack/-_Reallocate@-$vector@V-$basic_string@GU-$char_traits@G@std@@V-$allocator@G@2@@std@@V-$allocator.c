/*
 * XREFs of ?_Reallocate@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAX_K@Z @ 0x1800453B8
 * Callers:
 *     ?SplitString@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@PEBG0@Z @ 0x180045070 (-SplitString@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?_Reserve@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAX_K@Z @ 0x180045344 (-_Reserve@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??$_Uninit_move@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V12@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180045480 (--$_Uninit_move@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAV12@V-$alloc.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800459F8 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::vector<std::wstring>::_Reallocate(_QWORD *a1, unsigned __int64 a2, bool a3)
{
  char *v5; // rax
  char *v6; // r15
  _QWORD *v7; // r12
  _QWORD *v8; // r14
  unsigned __int64 v9; // rbx
  char *v10; // [rsp+70h] [rbp+8h]

  v5 = (char *)std::_Allocate(a2, 0x20uLL, a3);
  v6 = v5;
  v10 = v5;
  try
  {
    std::_Uninit_move<std::wstring *,std::wstring *,std::allocator<std::wstring>,std::wstring>(*a1, a1[1], v5);
  }
  catch ( ... )
  {
    std::_Deallocate(v10, a2, 0x20uLL);
    throw;
  }
  v7 = (_QWORD *)a1[1];
  v8 = (_QWORD *)*a1;
  v9 = (unsigned __int64)v7 - *a1;
  if ( *a1 )
  {
    while ( v8 != v7 )
    {
      std::wstring::_Tidy(v8, 1, 0LL);
      v8 += 4;
    }
    std::_Deallocate((void *)*a1, (__int64)(a1[2] - *a1) >> 5, 0x20uLL);
  }
  a1[2] = &v6[32 * a2];
  a1[1] = &v6[v9 & 0xFFFFFFFFFFFFFFE0uLL];
  *a1 = v6;
}
