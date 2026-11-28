/*
 * XREFs of ??$_Cmp_chrange@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@PEBGU?$_Cmp_collate@V?$regex_traits@G@std@@@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0PEBG1U?$_Cmp_collate@V?$regex_traits@G@std@@@0@@Z @ 0x1801407C0
 * Callers:
 *     ??$_Compare@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@PEBGV?$regex_traits@G@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0PEBG1AEBV?$regex_traits@G@0@W4syntax_option_type@regex_constants@0@@Z @ 0x1801409E0 (--$_Compare@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@PEBGV-$.c)
 * Callees:
 *     ??R?$_Cmp_collate@V?$regex_traits@G@std@@@std@@QEAA_NGG@Z @ 0x1801183DC (--R-$_Cmp_collate@V-$regex_traits@G@std@@@std@@QEAA_NGG@Z.c)
 */

_QWORD *std::_Cmp_chrange<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short const *,std::_Cmp_collate<std::regex_traits<unsigned short>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        ...)
{
  __int64 v7; // rbx
  __int64 v9; // [rsp+38h] [rbp+10h]
  __int64 v10; // [rsp+40h] [rbp+18h]
  va_list va; // [rsp+58h] [rbp+30h] BYREF

  va_start(va, a5);
  v10 = a3;
  v7 = a2;
  while ( a2 != a3 )
  {
    if ( a4 == a5 )
      goto LABEL_9;
    v9 = a2 + 2;
    a4 += 2LL;
    if ( !std::_Cmp_collate<std::regex_traits<unsigned short>>::operator()((__int64 *)va) )
    {
      *a1 = v7;
      return a1;
    }
    a3 = v10;
    a2 = v9;
  }
  if ( a4 != a5 )
    a2 = v7;
LABEL_9:
  *a1 = a2;
  return a1;
}
