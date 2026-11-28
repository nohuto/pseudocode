/*
 * XREFs of ?_Reallocate@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAX_K@Z @ 0x180115CB0
 * Callers:
 *     ?_Reserve@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAX_K@Z @ 0x1801161B8 (-_Reserve@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-.c)
 * Callees:
 *     ??$_Allocate@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@_KPEAV10@@Z @ 0x1800593C8 (--$_Allocate@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@YAPEAV-$basic_s.c)
 *     ??_G?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAPEAXI@Z @ 0x18005D5D0 (--_G-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAPEAXI@Z.c)
 *     ??$_Uninit_move@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V12@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18010E528 (--$_Uninit_move@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAV12@V-$alloc.c)
 */

void __fastcall std::vector<std::wstring const>::_Reallocate(void ***a1, unsigned __int64 a2)
{
  void **v4; // rax
  void **v5; // r15
  void **v6; // r12
  void **v7; // rsi
  signed __int64 v8; // rdi
  void **v9; // [rsp+60h] [rbp+8h]

  v4 = (void **)std::_Allocate<std::wstring>(a2);
  v5 = v4;
  v9 = v4;
  try
  {
    std::_Uninit_move<std::wstring *,std::wstring *,std::allocator<std::wstring const>,std::wstring>(*a1, a1[1], v4);
  }
  catch ( ... )
  {
    operator delete(v9);
    throw;
  }
  v6 = a1[1];
  v7 = *a1;
  v8 = (char *)v6 - (char *)*a1;
  if ( *a1 )
  {
    while ( v7 != v6 )
    {
      std::wstring::`scalar deleting destructor'(v7);
      v7 += 4;
    }
    operator delete(*a1);
  }
  a1[2] = &v5[4 * a2];
  a1[1] = (void **)((char *)v5 + (v8 & 0xFFFFFFFFFFFFFFE0uLL));
  *a1 = v5;
}
