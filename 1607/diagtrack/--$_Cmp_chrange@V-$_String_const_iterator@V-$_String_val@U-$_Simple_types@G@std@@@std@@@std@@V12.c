/*
 * XREFs of ??$_Cmp_chrange@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@U?$_Cmp_collate@V?$regex_traits@G@std@@@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@000U?$_Cmp_collate@V?$regex_traits@G@std@@@0@@Z @ 0x1801408D0
 * Callers:
 *     ??$_Compare@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@V?$regex_traits@G@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@000AEBV?$regex_traits@G@0@W4syntax_option_type@regex_constants@0@@Z @ 0x180140A94 (--$_Compare@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@V12@V-$.c)
 * Callees:
 *     ??R?$_Cmp_collate@V?$regex_traits@G@std@@@std@@QEAA_NGG@Z @ 0x1801183DC (--R-$_Cmp_collate@V-$regex_traits@G@std@@@std@@QEAA_NGG@Z.c)
 */

_QWORD *std::_Cmp_chrange<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_Cmp_collate<std::regex_traits<unsigned short>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        ...)
{
  __int64 v6; // rbx
  __int64 v8; // [rsp+38h] [rbp+10h]
  __int64 v9; // [rsp+40h] [rbp+18h]
  __int64 v10; // [rsp+48h] [rbp+20h]
  va_list va; // [rsp+58h] [rbp+30h] BYREF

  va_start(va, a5);
  v9 = a3;
  v6 = a2;
  while ( a2 != a3 )
  {
    if ( a4 == a5 )
      goto LABEL_9;
    v10 = a4 + 2;
    v8 = a2 + 2;
    if ( !std::_Cmp_collate<std::regex_traits<unsigned short>>::operator()((__int64 *)va) )
    {
      *a1 = v6;
      return a1;
    }
    a4 = v10;
    a3 = v9;
    a2 = v8;
  }
  if ( a4 != a5 )
    a2 = v6;
LABEL_9:
  *a1 = a2;
  return a1;
}
