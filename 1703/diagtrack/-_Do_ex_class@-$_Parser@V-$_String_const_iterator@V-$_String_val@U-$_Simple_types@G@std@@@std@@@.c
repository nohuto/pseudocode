/*
 * XREFs of ?_Do_ex_class@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXW4_Meta_type@2@@Z @ 0x180179CA0
 * Callers:
 *     ?_ClassAtom@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAA?AW4_Prs_ret@2@XZ @ 0x180178EC0 (-_ClassAtom@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@st.c)
 * Callees:
 *     ??$lookup_classname@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$_Regex_traits@G@std@@QEBAFV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0_N@Z @ 0x1801751C4 (--$lookup_classname@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@.c)
 *     ?_Add_elts@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXPEAV?$_Node_class@GV?$regex_traits@G@std@@@2@F_N@Z @ 0x1801773D8 (-_Add_elts@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@st.c)
 *     ?_Add_equiv@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@QEAAXV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@0_J@Z @ 0x180177618 (-_Add_equiv@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 *     ?_Char_to_elts@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@0_JPEAPEAU?$_Sequence@G@2@@Z @ 0x180178868 (-_Char_to_elts@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@.c)
 *     ?_Next@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x18017B190 (-_Next@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@GV.c)
 */

__int64 __fastcall std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Do_ex_class(
        __int64 a1,
        int a2)
{
  __int64 v3; // rdi
  unsigned int v4; // ebp
  unsigned __int16 *v5; // rbx
  __int64 v6; // r14
  int v7; // eax
  unsigned __int64 v8; // rax
  unsigned __int16 v9; // ax
  unsigned __int16 v10; // si
  __int64 v11; // rbx

  v3 = a1;
  if ( a2 == 58 )
  {
    v4 = 1;
  }
  else if ( a2 == 61 )
  {
    v4 = 0;
  }
  else
  {
    v4 = a2 != 46 ? 0xE : 0;
  }
  v5 = *(unsigned __int16 **)a1;
  v6 = 0LL;
  v7 = *(_DWORD *)(a1 + 124);
  while ( v7 != 58 )
  {
    v8 = (unsigned int)(v7 + 1);
    if ( (unsigned int)v8 <= 0x3E )
    {
      a1 = 0x4000800000000001LL;
      if ( _bittest64(&a1, v8) )
        break;
    }
    std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Next(v3);
    v7 = *(_DWORD *)(v3 + 124);
    ++v6;
  }
  if ( *(_DWORD *)(v3 + 124) != a2 )
  {
    std::_Xregex_error(v4);
    __debugbreak();
  }
  switch ( a2 )
  {
    case ':':
      v9 = std::_Regex_traits<unsigned short>::lookup_classname<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
             *(_QWORD *)(v3 + 104),
             v5,
             *(unsigned __int16 **)v3,
             BYTE1(*(_DWORD *)(v3 + 112)) & 1);
      v10 = v9;
      if ( !v9 )
      {
        std::_Xregex_error(1LL);
        __debugbreak();
      }
      v11 = *(_QWORD *)(v3 + 72);
      std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Add_elts(
        v3 + 64,
        v11,
        v9,
        0);
      *(_WORD *)(v11 + 64) |= v10;
      break;
    case '=':
      if ( v5 == *(unsigned __int16 **)v3 )
      {
        std::_Xregex_error(0LL);
        __debugbreak();
      }
      std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Add_equiv(
        v3 + 64,
        v5,
        *(_QWORD *)v3,
        v6);
      break;
    case '.':
      if ( v5 == *(unsigned __int16 **)v3 )
      {
        std::_Xregex_error(0LL);
        __debugbreak();
      }
      std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Char_to_elts(
        a1,
        v5,
        *(unsigned __int16 **)v3,
        v6,
        (unsigned int **)(*(_QWORD *)(v3 + 72) + 32LL));
      break;
  }
  std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Next(v3);
  if ( *(_DWORD *)(v3 + 124) != 93 )
  {
    std::_Xregex_error(v4);
    __debugbreak();
  }
  return std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Next(v3);
}
