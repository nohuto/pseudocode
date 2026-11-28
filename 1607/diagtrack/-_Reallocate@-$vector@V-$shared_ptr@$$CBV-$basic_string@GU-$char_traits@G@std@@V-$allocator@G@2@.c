/*
 * XREFs of ?_Reallocate@?$vector@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800056DC
 * Callers:
 *     ?_Reserve@?$vector@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x180005768 (-_Reserve@-$vector@V-$shared_ptr@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 * Callees:
 *     ?_Destroy@?$vector@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@IEAAXPEAV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@0@Z @ 0x1800056A4 (-_Destroy@-$vector@V-$shared_ptr@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ??$_Uninit_move@PEAV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAV12@V?$allocator@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@V12@@std@@YAPEAV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18000584C (--$_Uninit_move@PEAV-$shared_ptr@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800459F8 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::vector<std::shared_ptr<std::wstring const>>::_Reallocate(
        __int64 *a1,
        unsigned __int64 a2,
        bool a3)
{
  void *v5; // rax
  __int64 v6; // r14
  __int64 v7; // rcx
  __int64 v8; // rbx
  void *v9; // [rsp+60h] [rbp+8h]

  v5 = std::_Allocate(a2, 0x10uLL, a3);
  v6 = (__int64)v5;
  v9 = v5;
  try
  {
    std::_Uninit_move<std::shared_ptr<std::wstring const> *,std::shared_ptr<std::wstring const> *,std::allocator<std::shared_ptr<std::wstring const>>,std::shared_ptr<std::wstring const>>(
      *a1,
      a1[1],
      v5);
  }
  catch ( ... )
  {
    std::_Deallocate(v9, a2, 0x10uLL);
    throw;
  }
  v8 = a1[1] - *a1;
  if ( *a1 )
  {
    std::vector<std::shared_ptr<std::wstring const>>::_Destroy(v7, *a1, a1[1]);
    std::_Deallocate((void *)*a1, (a1[2] - *a1) >> 4, 0x10uLL);
  }
  a1[2] = v6 + 16 * a2;
  a1[1] = v6 + (v8 & 0xFFFFFFFFFFFFFFF0uLL);
  *a1 = v6;
}
