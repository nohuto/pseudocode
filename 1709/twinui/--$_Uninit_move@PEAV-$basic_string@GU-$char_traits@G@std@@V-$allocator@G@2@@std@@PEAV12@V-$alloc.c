/*
 * XREFs of ??$_Uninit_move@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V12@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180450510
 * Callers:
 *     ?_Reallocate@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAX_K@Z @ 0x180452EFC (-_Reallocate@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180197DC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

std::wstring *__fastcall std::_Uninit_move<std::wstring *,std::wstring *,std::allocator<std::wstring>,std::wstring>(
        std::wstring *_First,
        std::wstring *_Last,
        std::wstring *_Dest,
        std::_Wrap_alloc<std::allocator<std::wstring > > *a4,
        std::wstring *_Last_0,
        std::_Nonscalar_ptr_iterator_tag _Dest_0)
{
  std::wstring *v6; // rbx
  std::wstring *v8; // rdi
  std::wstring *i; // rbx
  std::wstring *v11; // [rsp+50h] [rbp+18h]

  v11 = _Dest;
  v6 = _Dest;
  v8 = _First;
  try
  {
    if ( _First != _Last )
    {
      do
      {
        if ( v6 )
          std::wstring::wstring(v6, v8);
        v11 = ++v6;
        ++v8;
      }
      while ( v8 != _Last );
    }
  }
  catch ( ... )
  {
    for ( i = _Dest; i != v11; ++i )
      std::wstring::_Tidy(i, 1, 0LL);
    throw;
  }
  return v6;
}
