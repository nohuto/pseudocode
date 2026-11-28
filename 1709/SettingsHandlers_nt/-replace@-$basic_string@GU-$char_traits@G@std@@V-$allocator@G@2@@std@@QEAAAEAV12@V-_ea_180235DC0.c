/*
 * XREFs of ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@000@Z @ 0x180235DC0
 * Callers:
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@0@Z @ 0x1802359FC (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@V-$_String_const.c)
 * Callees:
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0@Z @ 0x180068C14 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0PEBG0@Z @ 0x18006A154 (-replace@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0PEBG0@Z.c)
 */

_QWORD *__fastcall std::wstring::replace(_QWORD *a1, __int64 a2, __int64 a3, _BYTE *a4, _BYTE *a5)
{
  _QWORD *v6; // rax
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // r8
  _QWORD *v9; // r10
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // r8

  if ( a4 == a5 )
  {
    if ( a1[3] < 8uLL )
      v6 = a1;
    else
      v6 = (_QWORD *)*a1;
    v7 = 0LL;
    if ( a3 )
      v8 = (a3 - a2) >> 1;
    else
      v8 = 0LL;
    if ( a2 )
      v7 = (a2 - (__int64)v6) >> 1;
    std::wstring::erase(a1, v7, v8);
  }
  else
  {
    if ( a1[3] < 8uLL )
      v9 = a1;
    else
      v9 = (_QWORD *)*a1;
    v10 = 0LL;
    if ( a3 )
      v11 = (a3 - a2) >> 1;
    else
      v11 = 0LL;
    if ( a2 )
      v10 = (a2 - (__int64)v9) >> 1;
    std::wstring::replace(a1, v10, v11, a4, (a5 - a4) >> 1);
  }
  return a1;
}
