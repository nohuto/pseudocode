/*
 * XREFs of ??$transform@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@P6AGG@Z@std@@YA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@0V10@P6AGG@Z@Z @ 0x180030784
 * Callers:
 *     ?ToUppercase@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180030730 (-ToUppercase@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 * Callees:
 *     ??$_Transform@PEBGV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@P6AGG@Z@std@@YA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@PEBG0V10@P6AGG@Z@Z @ 0x1800307B8 (--$_Transform@PEBGV-$_String_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@P6AGG@Z.c)
 */

_QWORD *__fastcall std::transform<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  if ( a2 == a3 )
    *a1 = a4;
  else
    std::_Transform<unsigned short const *,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
      (_DWORD)a1,
      a2,
      a3,
      a4,
      a5);
  return a1;
}
