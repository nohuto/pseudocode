/*
 * XREFs of ??$lookup_classname@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$_Regex_traits@G@std@@QEBAFV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0_N@Z @ 0x180088860
 * Callers:
 *     ?_CharacterClassEscape@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAA_N_N@Z @ 0x18010A068 (-_CharacterClassEscape@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std.c)
 *     ?_Do_ex_class@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXW4_Meta_type@2@@Z @ 0x18010A804 (-_Do_ex_class@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@.c)
 * Callees:
 *     ??$_Same@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@PEBGU?$_Cmp_icase@V?$_Regex_traits@G@std@@@2@@std@@YA_NV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@0PEBG1U?$_Cmp_icase@V?$_Regex_traits@G@std@@@0@@Z @ 0x180108C14 (--$_Same@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@PEBGU-$_Cm.c)
 */

__int16 __fastcall std::_Regex_traits<unsigned short>::lookup_classname<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
        __int64 a1,
        int a2,
        int a3,
        char a4)
{
  int v5; // eax
  int v6; // r10d
  int v8; // ebx
  __int64 v9; // rdi
  __int64 v10; // rdx
  wchar_t **v11; // r8
  __int16 result; // ax

  v5 = a3;
  v6 = a2;
  v8 = 0;
  if ( std::_Regex_traits<unsigned short>::_Names )
  {
    v9 = 0LL;
    v10 = 0LL;
    v11 = &std::_Regex_traits<unsigned short>::_Names;
    while ( !(unsigned __int8)std::_Same<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short const *,std::_Cmp_icase<std::_Regex_traits<unsigned short>>>(
                                v6,
                                v5,
                                (unsigned int)*v11,
                                (unsigned int)*v11
                              + 2 * *((_DWORD *)&std::_Regex_traits<unsigned short>::_Names + 2 * v10 + 2),
                                a1) )
    {
      ++v9;
      ++v8;
      v10 = 2 * v9;
      v11 = &(&std::_Regex_traits<unsigned short>::_Names)[2 * v9];
      if ( !*v11 )
        break;
      v5 = a3;
      v6 = a2;
    }
  }
  result = 0;
  if ( (&std::_Regex_traits<unsigned short>::_Names)[2 * v8] )
    result = *((_WORD *)&std::_Regex_traits<unsigned short>::_Names + 8 * v8 + 6);
  if ( a4 )
  {
    if ( (result & 3) != 0 )
      return result | 3;
  }
  return result;
}
