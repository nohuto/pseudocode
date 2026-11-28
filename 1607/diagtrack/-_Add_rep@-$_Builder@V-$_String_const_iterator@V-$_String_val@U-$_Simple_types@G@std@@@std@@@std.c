/*
 * XREFs of ?_Add_rep@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@QEAAXHH_N@Z @ 0x18011A518
 * Callers:
 *     ?_Quantifier@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x18011DCC4 (-_Quantifier@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_Quantifier@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x18011DDD8 (-_Quantifier@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 *     ?_Add_char@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z @ 0x180119E18 (-_Add_char@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXG@Z.c)
 *     ?_Link_node@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z @ 0x18011D5CC (-_Link_node@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 */

__int64 __fastcall std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Add_rep(
        _QWORD *a1,
        int a2,
        int a3,
        char a4)
{
  __int64 v4; // rax
  __int64 v9; // rdi
  _DWORD *v10; // rbx
  int v11; // r8d
  __int64 v12; // r9
  __int64 result; // rax
  _QWORD *v14; // [rsp+40h] [rbp+8h]

  v4 = a1[1];
  if ( *(_DWORD *)(v4 + 8) == 6 && *(_DWORD *)(v4 + 36) != 1 )
    std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char(
      (__int64)a1,
      *(_WORD *)(*(_QWORD *)(v4 + 40) + 2LL * (unsigned int)--*(_DWORD *)(v4 + 36)));
  v9 = a1[1];
  v10 = operator new(0x28uLL);
  v10[3] = 0;
  *((_QWORD *)v10 + 2) = 0LL;
  *((_QWORD *)v10 + 3) = 0LL;
  *((_QWORD *)v10 + 4) = 0LL;
  v10[2] = 19;
  *(_QWORD *)v10 = &std::_Node_end_rep::`vftable';
  v14 = operator new(0x38uLL);
  v11 = *(_DWORD *)(*a1 + 36LL);
  *(_DWORD *)(*a1 + 36LL) = v11 + 1;
  v14[2] = 0LL;
  v14[3] = 0LL;
  *((_DWORD *)v14 + 13) = -1;
  *((_DWORD *)v14 + 3) = a4 != 0 ? 2 : 0;
  *((_DWORD *)v14 + 2) = 18;
  *v14 = &std::_Node_rep::`vftable';
  *((_DWORD *)v14 + 8) = a2;
  *((_DWORD *)v14 + 9) = a3;
  v14[5] = v10;
  *((_DWORD *)v14 + 12) = v11;
  *((_QWORD *)v10 + 4) = v14;
  std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Link_node(
    a1,
    v10);
  if ( *(_DWORD *)(v9 + 8) == 9 || *(_DWORD *)(v9 + 8) == 14 )
    v9 = *(_QWORD *)(v9 + 32);
  *(_QWORD *)(*(_QWORD *)(v9 + 24) + 16LL) = v12;
  result = *(_QWORD *)(v9 + 24);
  *(_QWORD *)(v12 + 24) = result;
  *(_QWORD *)(v9 + 24) = v12;
  *(_QWORD *)(v12 + 16) = v9;
  return result;
}
