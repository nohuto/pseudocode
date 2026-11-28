/*
 * XREFs of ?_Else_if@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@QEAAXPEAV_Node_base@2@0@Z @ 0x18010AAA4
 * Callers:
 *     ?_Disjunction@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x180074D00 (-_Disjunction@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Else_if(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  __int64 v5; // rsi
  __int64 v6; // rax
  _DWORD *v7; // rax
  __int64 result; // rax

  v3 = *(_QWORD *)(a2 + 16);
  v5 = *(_QWORD *)(a3 + 16);
  *(_QWORD *)(a3 + 16) = 0LL;
  v6 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = a3;
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(v6 + 16) = a3;
  while ( *(_QWORD *)(v3 + 40) )
    v3 = *(_QWORD *)(v3 + 40);
  v7 = operator new(0x30uLL);
  if ( v7 )
  {
    v7[3] = 0;
    *((_QWORD *)v7 + 2) = 0LL;
    *((_QWORD *)v7 + 3) = 0LL;
    *((_QWORD *)v7 + 5) = 0LL;
    *(_QWORD *)v7 = &std::_Node_if::`vftable';
    v7[2] = 16;
    *((_QWORD *)v7 + 4) = a3;
  }
  *(_QWORD *)(v3 + 40) = v7;
  *((_QWORD *)v7 + 2) = v5;
  result = *(_QWORD *)(v3 + 40);
  *(_QWORD *)(v5 + 24) = result;
  return result;
}
