/*
 * XREFs of ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UPropertyKey@@@std@@@std@@@std@@PEAUPropertyKey@@V?$allocator@UPropertyKey@@@2@@std@@YAPEAUPropertyKey@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UPropertyKey@@@std@@@std@@@0@0PEAU1@AEAU?$_Wrap_alloc@V?$allocator@UPropertyKey@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180039AF4
 * Callers:
 *     ??0?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180039A20 (--0-$vector@UPropertyKey@@V-$allocator@UPropertyKey@@@std@@@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<PropertyKey>>>,PropertyKey *,std::allocator<PropertyKey>>(
        _QWORD *Src,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v3; // rbx
  _QWORD *v4; // rdi
  _QWORD *i; // rbx
  _QWORD *v7; // rdx
  _QWORD v8[9]; // [rsp+0h] [rbp-48h] BYREF
  _QWORD *v9; // [rsp+50h] [rbp+8h]
  _QWORD *v10; // [rsp+58h] [rbp+10h]
  _QWORD *v11; // [rsp+60h] [rbp+18h]

  v11 = a3;
  v10 = a2;
  v9 = Src;
  v8[4] = -2LL;
  v3 = a3;
  v4 = Src;
  try
  {
    while ( v4 != a2 )
    {
      v8[5] = v3;
      if ( v3 )
      {
        std::wstring::wstring(v3, v4);
        v3[4] = v4[4];
        a2 = v10;
        v4 = v9;
      }
      v3 += 5;
      v11 = v3;
      v4 += 5;
      v9 = v4;
    }
  }
  catch ( ... )
  {
    v7 = v8;
    for ( i = a3; i != v11; i += 5 )
    {
      LOBYTE(v7) = 1;
      std::wstring::_Tidy(i, v7, 0LL);
    }
    throw;
  }
  return v3;
}
