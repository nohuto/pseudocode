/*
 * XREFs of ??$_Uninit_move@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V12@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180045480
 * Callers:
 *     ?_Reallocate@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAX_K@Z @ 0x1800453B8 (-_Reallocate@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator.c)
 * Callees:
 *     ?move@?$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z @ 0x18004AAD8 (-move@-$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z.c)
 */

_QWORD *__fastcall std::_Uninit_move<std::wstring *,std::wstring *,std::allocator<std::wstring>,std::wstring>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v3; // rbx
  _QWORD *v5; // rdi
  _QWORD *v6; // rsi
  _QWORD *i; // rbx
  _QWORD *v9; // [rsp+60h] [rbp+18h]

  v9 = a3;
  v3 = a3;
  try
  {
    if ( a1 != a2 )
    {
      v5 = a1 + 3;
      do
      {
        if ( v3 )
        {
          v3[3] = 7LL;
          v3[2] = 0LL;
          *(_WORD *)v3 = 0;
          v6 = v5 - 3;
          if ( *v5 < 8uLL )
          {
            std::char_traits<unsigned short>::move(v3, v5 - 3, *(v5 - 1) + 1LL);
          }
          else
          {
            *v3 = *v6;
            *v6 = 0LL;
          }
          v3[2] = *(v5 - 1);
          v3[3] = *v5;
          *v5 = 7LL;
          *(v5 - 1) = 0LL;
          if ( *v5 >= 8uLL )
            v6 = (_QWORD *)*v6;
          *(_WORD *)v6 = 0;
        }
        v3 += 4;
        v9 = v3;
        v5 += 4;
      }
      while ( v5 - 3 != a2 );
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v9; i += 4 )
      std::wstring::`scalar deleting destructor'(i);
    throw;
  }
  return v3;
}
