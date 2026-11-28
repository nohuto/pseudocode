/*
 * XREFs of ??$_Cmp_chrange@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@PEBGU?$_Cmp_collate@V?$regex_traits@G@std@@@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0PEBG1U?$_Cmp_collate@V?$regex_traits@G@std@@@0@_N@Z @ 0x1801172F4
 * Callers:
 *     ??$_Compare@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@PEBGV?$regex_traits@G@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0PEBG1AEBV?$regex_traits@G@0@W4syntax_option_type@regex_constants@0@_N@Z @ 0x180117674 (--$_Compare@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@PEBGV-$.c)
 * Callees:
 *     ??R?$_Cmp_collate@V?$regex_traits@G@std@@@std@@QEAA_NGG@Z @ 0x18011B4CC (--R-$_Cmp_collate@V-$regex_traits@G@std@@@std@@QEAA_NGG@Z.c)
 */

unsigned __int16 **__fastcall std::_Cmp_chrange<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short const *,std::_Cmp_collate<std::regex_traits<unsigned short>>>(
        unsigned __int16 **a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        char a6,
        char a7)
{
  unsigned __int16 *v9; // rbx
  __int64 v10; // r8
  unsigned __int16 **v11; // rax
  unsigned __int16 *v13; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int16 *v14; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int16 *v15; // [rsp+50h] [rbp+18h]

  v15 = a3;
  v14 = a2;
  v13 = a2;
  v9 = a2;
  while ( a2 != a3 )
  {
    if ( a4 == a5 )
      goto LABEL_8;
    v10 = *a4;
    v14 = a2 + 1;
    ++a4;
    if ( !(unsigned __int8)std::_Cmp_collate<std::regex_traits<unsigned short>>::operator()(&a6, *a2, v10) )
    {
      *a1 = v9;
      return a1;
    }
    a3 = v15;
    a2 = v14;
  }
  if ( a4 == a5 )
  {
LABEL_8:
    v11 = &v14;
    goto LABEL_11;
  }
  v11 = &v14;
  if ( !a7 )
    v11 = &v13;
LABEL_11:
  *a1 = *v11;
  return a1;
}
