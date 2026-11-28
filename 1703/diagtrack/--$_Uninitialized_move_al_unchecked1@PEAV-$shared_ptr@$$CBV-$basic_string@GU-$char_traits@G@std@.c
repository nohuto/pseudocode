/*
 * XREFs of ??$_Uninitialized_move_al_unchecked1@PEAV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAV12@V?$allocator@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@YAPEAV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x180070820
 * Callers:
 *     ??$emplace_back@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@?$vector@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z @ 0x180070730 (--$emplace_back@V-$shared_ptr@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Uninitialized_move_al_unchecked1<std::shared_ptr<std::wstring const> *,std::shared_ptr<std::wstring const> *,std::allocator<std::shared_ptr<std::wstring const>>>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v4; // [rsp+50h] [rbp+18h]
  _QWORD *v5; // [rsp+58h] [rbp+20h]

  v4 = a3;
  v5 = a3;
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
      v4 = a3;
      a1 += 2;
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<std::wstring const>>,std::shared_ptr<std::wstring const> *>(
      v5,
      v4);
    throw;
  }
  return a3;
}
