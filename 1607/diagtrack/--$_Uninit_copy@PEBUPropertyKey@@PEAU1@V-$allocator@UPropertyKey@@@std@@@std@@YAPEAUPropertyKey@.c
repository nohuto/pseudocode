/*
 * XREFs of ??$_Uninit_copy@PEBUPropertyKey@@PEAU1@V?$allocator@UPropertyKey@@@std@@@std@@YAPEAUPropertyKey@@PEBU1@0PEAU1@AEAU?$_Wrap_alloc@V?$allocator@UPropertyKey@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800E2AB0
 * Callers:
 *     ??0?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1800E2D6C (--0-$vector@UPropertyKey@@V-$allocator@UPropertyKey@@@std@@@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Uninit_copy<PropertyKey const *,PropertyKey *,std::allocator<PropertyKey>>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 v3; // rbx
  _QWORD *i; // rbx
  _QWORD *v8; // [rsp+60h] [rbp+18h]

  v8 = a3;
  v3 = (__int64)a3;
  try
  {
    while ( a1 != a2 )
    {
      if ( v3 )
      {
        std::wstring::wstring(v3, a1);
        *(_QWORD *)(v3 + 32) = a1[4];
      }
      v3 += 40LL;
      v8 = (_QWORD *)v3;
      a1 += 5;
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
