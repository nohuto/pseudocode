/*
 * XREFs of ??$_Same@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@PEBGU?$_Cmp_icase@V?$_Regex_traits@G@std@@@2@@std@@YA_NV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@0PEBG1U?$_Cmp_icase@V?$_Regex_traits@G@std@@@0@@Z @ 0x180108C14
 * Callers:
 *     ??$lookup_classname@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$_Regex_traits@G@std@@QEBAFV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0_N@Z @ 0x180088860 (--$lookup_classname@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@.c)
 * Callees:
 *     ?translate_nocase@?$_Regex_traits@G@std@@QEBAGG@Z @ 0x180030CEC (-translate_nocase@-$_Regex_traits@G@std@@QEBAGG@Z.c)
 */

char __fastcall std::_Same<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short const *,std::_Cmp_icase<std::_Regex_traits<unsigned short>>>(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        __int64 a5)
{
  char v7; // si
  unsigned __int16 v8; // bx
  __int16 v9; // di
  unsigned __int16 *v11; // [rsp+40h] [rbp+8h]
  unsigned __int16 *v12; // [rsp+48h] [rbp+10h]

  v12 = a2;
  v7 = 0;
  while ( a1 != a2 )
  {
    if ( a3 == a4 )
    {
      if ( a1 != a2 )
        return v7;
      break;
    }
    v11 = a1 + 1;
    v8 = *a1;
    v9 = std::_Regex_traits<unsigned short>::translate_nocase(a5, *a3++);
    if ( (unsigned __int16)std::_Regex_traits<unsigned short>::translate_nocase(a5, v8) != v9 )
      return 0;
    a2 = v12;
    a1 = v11;
  }
  if ( a3 == a4 )
    return 1;
  return v7;
}
