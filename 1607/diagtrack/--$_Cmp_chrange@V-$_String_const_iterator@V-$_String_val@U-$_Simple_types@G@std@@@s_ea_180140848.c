/*
 * XREFs of ??$_Cmp_chrange@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@PEBGU?$_Cmp_icase@V?$regex_traits@G@std@@@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0PEBG1U?$_Cmp_icase@V?$regex_traits@G@std@@@0@@Z @ 0x180140848
 * Callers:
 *     ??$_Compare@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@PEBGV?$regex_traits@G@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0PEBG1AEBV?$regex_traits@G@0@W4syntax_option_type@regex_constants@0@@Z @ 0x1801409E0 (--$_Compare@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@PEBGV-$.c)
 * Callees:
 *     ??R?$_Cmp_icase@V?$regex_traits@G@std@@@std@@QEAA_NGG@Z @ 0x180118424 (--R-$_Cmp_icase@V-$regex_traits@G@std@@@std@@QEAA_NGG@Z.c)
 */

unsigned __int16 **std::_Cmp_chrange<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short const *,std::_Cmp_icase<std::regex_traits<unsigned short>>>(
        unsigned __int16 **a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        ...)
{
  unsigned __int16 *v7; // rbx
  unsigned __int16 *v10; // [rsp+38h] [rbp+10h]
  unsigned __int16 *v11; // [rsp+40h] [rbp+18h]
  va_list va; // [rsp+58h] [rbp+30h] BYREF

  va_start(va, a5);
  v11 = a3;
  v7 = a2;
  while ( a2 != a3 )
  {
    if ( a4 == a5 )
      goto LABEL_9;
    v10 = a2 + 1;
    if ( !std::_Cmp_icase<std::regex_traits<unsigned short>>::operator()((__int64)va, *a2, *a4++) )
    {
      *a1 = v7;
      return a1;
    }
    a3 = v11;
    a2 = v10;
  }
  if ( a4 != a5 )
    a2 = v7;
LABEL_9:
  *a1 = a2;
  return a1;
}
