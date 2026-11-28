/*
 * XREFs of ?_ClassRanges@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x18010A3A0
 * Callers:
 *     ?_Alternative@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAA_NXZ @ 0x180075110 (-_Alternative@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@.c)
 * Callees:
 *     ?_Next@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x18007526C (-_Next@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@GV.c)
 *     ?_Xregex_error@std@@YAXW4error_type@regex_constants@1@@Z @ 0x180089CB4 (-_Xregex_error@std@@YAXW4error_type@regex_constants@1@@Z.c)
 *     ?_Add_char_to_class@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@QEAAXG@Z @ 0x180109878 (-_Add_char_to_class@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@.c)
 *     ?_Add_range@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@QEAAXGG@Z @ 0x180109B30 (-_Add_range@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 *     ?_ClassAtom@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAA?AW4_Prs_ret@2@XZ @ 0x18010A228 (-_ClassAtom@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@st.c)
 *     ?translate@?$_Regex_traits@G@std@@QEBAGG@Z @ 0x18010B59C (-translate@-$_Regex_traits@G@std@@QEBAGG@Z.c)
 */

int __fastcall std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_ClassRanges(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  int result; // eax
  unsigned __int16 v5; // bx
  __int64 v6; // rdx
  __int64 v7; // r8
  int v8; // eax
  unsigned __int16 v9; // ax
  __int64 v10; // rcx

  while ( 1 )
  {
    result = std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_ClassAtom(
               a1,
               a2,
               a3);
    if ( !result )
      break;
    if ( result != 2 )
    {
      if ( !*(_DWORD *)(a1 + 116) && (*(_DWORD *)(a1 + 128) & 0x100000) == 0 )
        std::_Xregex_error(2u);
      if ( *(_DWORD *)(a1 + 124) == 45 )
      {
        std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Next(
          (_QWORD *)a1,
          a2,
          a3);
        v5 = *(_WORD *)(a1 + 116);
        v8 = std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_ClassAtom(
               a1,
               v6,
               v7);
        if ( !v8 )
        {
          std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_class(
            a1 + 64,
            *(_WORD *)(a1 + 116));
          return std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_class(
                   a1 + 64,
                   0x2Du);
        }
        if ( v8 == 2 )
          std::_Xregex_error(8u);
        if ( (*(_DWORD *)(a1 + 112) & 0x800) != 0 )
        {
          v9 = std::_Regex_traits<unsigned short>::translate(*(_QWORD *)(a1 + 104), *(unsigned __int16 *)(a1 + 116));
          v10 = *(_QWORD *)(a1 + 104);
          *(_DWORD *)(a1 + 116) = v9;
          v5 = std::_Regex_traits<unsigned short>::translate(v10, v5);
        }
        if ( *(_DWORD *)(a1 + 116) < (int)v5 )
          std::_Xregex_error(8u);
        std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Add_range(
          a1 + 64,
          v5,
          *(_WORD *)(a1 + 116));
      }
      else
      {
        std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_class(
          a1 + 64,
          *(_WORD *)(a1 + 116));
      }
    }
  }
  return result;
}
