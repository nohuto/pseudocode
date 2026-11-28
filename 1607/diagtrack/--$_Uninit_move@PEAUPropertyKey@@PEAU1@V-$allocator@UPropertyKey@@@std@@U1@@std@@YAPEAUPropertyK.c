/*
 * XREFs of ??$_Uninit_move@PEAUPropertyKey@@PEAU1@V?$allocator@UPropertyKey@@@std@@U1@@std@@YAPEAUPropertyKey@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UPropertyKey@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800E2B6C
 * Callers:
 *     ?_Reallocate@?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@IEAAX_K@Z @ 0x1800E5D08 (-_Reallocate@-$vector@UPropertyKey@@V-$allocator@UPropertyKey@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002E1AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

_QWORD *__fastcall std::_Uninit_move<PropertyKey *,PropertyKey *,std::allocator<PropertyKey>,PropertyKey>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v3; // rbx
  _QWORD *v5; // rdi
  _QWORD *i; // rbx
  _QWORD *v8; // [rsp+50h] [rbp+18h]

  v8 = a3;
  v3 = a3;
  v5 = a1;
  try
  {
    if ( a1 != a2 )
    {
      do
      {
        if ( v3 )
        {
          std::wstring::wstring(v3, v5);
          v3[4] = v5[4];
        }
        v3 += 5;
        v8 = v3;
        v5 += 5;
      }
      while ( v5 != a2 );
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v8; i += 5 )
      std::wstring::_Tidy(i, 1, 0LL);
    throw;
  }
  return v3;
}
