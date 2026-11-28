/*
 * XREFs of ?_Reallocate@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@IEAAX_K@Z @ 0x18004C830
 * Callers:
 *     ?_Reserve@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@IEAAX_K@Z @ 0x18004C7BC (-_Reserve@-$vector@V-$function@$$A6AXK@Z@std@@V-$allocator@V-$function@$$A6AXK@Z@std@@@2@@std@@I.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800459F8 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Destroy@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@IEAAXPEAV?$function@$$A6AXK@Z@2@0@Z @ 0x18004AC94 (-_Destroy@-$vector@V-$function@$$A6AXK@Z@std@@V-$allocator@V-$function@$$A6AXK@Z@std@@@2@@std@@I.c)
 *     ??$_Uninit_move@PEAV?$function@$$A6AXK@Z@std@@PEAV12@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@V12@@std@@YAPEAV?$function@$$A6AXK@Z@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$function@$$A6AXK@Z@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18004C8BC (--$_Uninit_move@PEAV-$function@$$A6AXK@Z@std@@PEAV12@V-$allocator@V-$function@$$A6AXK@Z@std@@@2@.c)
 */

void __fastcall std::vector<std::function<void (unsigned long)>>::_Reallocate(__int64 *a1, unsigned __int64 a2)
{
  char *v4; // rax
  char *v5; // r14
  __int64 v6; // rcx
  __int64 v7; // rbx
  char *v8; // [rsp+60h] [rbp+8h]

  v4 = (char *)std::_Allocate(a2, 0x40uLL);
  v5 = v4;
  v8 = v4;
  try
  {
    std::_Uninit_move<std::function<void (unsigned long)> *,std::function<void (unsigned long)> *,std::allocator<std::function<void (unsigned long)>>,std::function<void (unsigned long)>>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    std::_Deallocate(v8, a2, 0x40uLL);
    throw;
  }
  v7 = a1[1] - *a1;
  if ( *a1 )
  {
    std::vector<std::function<void (unsigned long)>>::_Destroy(v6, *a1, a1[1]);
    std::_Deallocate((char *)*a1, (a1[2] - *a1) >> 6, 0x40uLL);
  }
  a1[2] = (__int64)&v5[64 * a2];
  a1[1] = (__int64)&v5[v7 & 0xFFFFFFFFFFFFFFC0uLL];
  *a1 = (__int64)v5;
}
