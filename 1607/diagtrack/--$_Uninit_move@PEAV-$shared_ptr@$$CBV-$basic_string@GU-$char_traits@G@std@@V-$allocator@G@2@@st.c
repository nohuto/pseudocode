/*
 * XREFs of ??$_Uninit_move@PEAV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAV12@V?$allocator@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@V12@@std@@YAPEAV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18000584C
 * Callers:
 *     ?_Reallocate@?$vector@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800056DC (-_Reallocate@-$vector@V-$shared_ptr@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Uninit_move<std::shared_ptr<std::wstring const> *,std::shared_ptr<std::wstring const> *,std::allocator<std::shared_ptr<std::wstring const>>,std::shared_ptr<std::wstring const>>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 i; // rbx
  _QWORD *v5; // [rsp+50h] [rbp+18h]
  _QWORD *v6; // [rsp+58h] [rbp+20h]

  v5 = a3;
  v6 = a3;
  try
  {
    while ( a1 != a2 )
    {
      if ( a3 )
      {
        *a3 = *a1;
        a3[1] = a1[1];
        *a1 = 0LL;
        a1[1] = 0LL;
      }
      a3 += 2;
      v5 = a3;
      a1 += 2;
    }
  }
  catch ( ... )
  {
    for ( i = (__int64)v6; (_QWORD *)i != v5; i += 16LL )
      std::_Wrap_alloc<std::allocator<std::shared_ptr<std::wstring const>>>::destroy<std::shared_ptr<std::wstring const>>(
        (__int64)a1,
        i);
    throw;
  }
  return a3;
}
