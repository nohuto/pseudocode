/*
 * XREFs of ?_Do_ex_class@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXW4_Meta_type@2@@Z @ 0x18010A804
 * Callers:
 *     ?_ClassAtom@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAA?AW4_Prs_ret@2@XZ @ 0x18010A228 (-_ClassAtom@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@st.c)
 * Callees:
 *     ?_Next@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x18007526C (-_Next@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@GV.c)
 *     ??$lookup_classname@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$_Regex_traits@G@std@@QEBAFV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0_N@Z @ 0x180088860 (--$lookup_classname@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@.c)
 *     ?_Xregex_error@std@@YAXW4error_type@regex_constants@1@@Z @ 0x180089CB4 (-_Xregex_error@std@@YAXW4error_type@regex_constants@1@@Z.c)
 *     ?_Add_equiv@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@QEAAXV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@0_J@Z @ 0x1801099AC (-_Add_equiv@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 *     ?_Add_named_class@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@QEAAXF@Z @ 0x180109AF8 (-_Add_named_class@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@s.c)
 *     ?_Char_to_elts@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@0_JPEAPEAU?$_Sequence@G@2@@Z @ 0x180109FBC (-_Char_to_elts@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@.c)
 */

__int64 __fastcall std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Do_ex_class(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  int v3; // esi
  __int64 v4; // rdi
  unsigned int v5; // ebp
  __int16 *v6; // rbx
  unsigned int v7; // r14d
  int v8; // eax
  unsigned __int64 v9; // rax
  unsigned __int16 v10; // ax
  __int64 v11; // rdx
  __int64 v12; // r8

  v3 = a2;
  v4 = a1;
  if ( (_DWORD)a2 == 58 )
  {
    v5 = 1;
  }
  else if ( (_DWORD)a2 == 61 )
  {
    v5 = 0;
  }
  else
  {
    v5 = (_DWORD)a2 != 46 ? 0xE : 0;
  }
  v6 = *(__int16 **)a1;
  v7 = 0;
  v8 = *(_DWORD *)(a1 + 124);
  while ( v8 != 58 )
  {
    v9 = (unsigned int)(v8 + 1);
    if ( (unsigned int)v9 <= 0x3E )
    {
      a1 = 0x4000800000000001LL;
      if ( _bittest64(&a1, v9) )
        break;
    }
    std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Next(
      (_QWORD *)v4,
      a2,
      a3);
    v8 = *(_DWORD *)(v4 + 124);
    ++v7;
  }
  if ( *(_DWORD *)(v4 + 124) != v3 )
    std::_Xregex_error(v5);
  switch ( v3 )
  {
    case ':':
      v10 = std::_Regex_traits<unsigned short>::lookup_classname<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
              *(_QWORD *)(v4 + 104),
              (int)v6,
              *(_QWORD *)v4,
              BYTE1(*(_DWORD *)(v4 + 112)) & 1);
      if ( !v10 )
        std::_Xregex_error(1u);
      std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Add_named_class(
        v4 + 64,
        v10);
      break;
    case '=':
      if ( v6 == *(__int16 **)v4 )
        std::_Xregex_error(0);
      std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Add_equiv(
        v4 + 64,
        (__int64)v6,
        *(_QWORD *)v4,
        v7);
      break;
    case '.':
      if ( v6 == *(__int16 **)v4 )
        std::_Xregex_error(0);
      std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Char_to_elts(
        a1,
        v6,
        *(__int16 **)v4,
        v7,
        (unsigned int **)(*(_QWORD *)(v4 + 72) + 32LL));
      break;
  }
  std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Next(
    (_QWORD *)v4,
    a2,
    a3);
  if ( *(_DWORD *)(v4 + 124) != 93 )
    std::_Xregex_error(v5);
  return std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Next(
           (_QWORD *)v4,
           v11,
           v12);
}
