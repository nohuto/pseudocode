/*
 * XREFs of ??$_Cmp_chrange@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@U?$_Cmp_collate@V?$regex_traits@G@std@@@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@000U?$_Cmp_collate@V?$regex_traits@G@std@@@0@_N@Z @ 0x180108450
 * Callers:
 *     ??$_Compare@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@V?$regex_traits@G@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@000AEBV?$regex_traits@G@0@W4syntax_option_type@regex_constants@0@_N@Z @ 0x180108604 (--$_Compare@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@V12@V-$.c)
 * Callees:
 *     ??R?$_Cmp_collate@V?$regex_traits@G@std@@@std@@QEAA_NGG@Z @ 0x1801091F8 (--R-$_Cmp_collate@V-$regex_traits@G@std@@@std@@QEAA_NGG@Z.c)
 */

unsigned __int16 **__fastcall std::_Cmp_chrange<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_Cmp_collate<std::regex_traits<unsigned short>>>(
        unsigned __int16 **a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        char a6,
        char a7)
{
  unsigned __int16 *v8; // rbx
  unsigned __int16 **v9; // rax
  unsigned __int16 *v11; // [rsp+20h] [rbp-10h] BYREF
  unsigned __int16 *v12; // [rsp+58h] [rbp+28h] BYREF
  unsigned __int16 *v13; // [rsp+60h] [rbp+30h]
  unsigned __int16 *v14; // [rsp+68h] [rbp+38h]

  v13 = a3;
  v12 = a2;
  v11 = a2;
  v8 = a2;
  while ( a2 != a3 )
  {
    if ( a4 == a5 )
      goto LABEL_8;
    v14 = a4 + 1;
    v12 = a2 + 1;
    if ( !(unsigned __int8)std::_Cmp_collate<std::regex_traits<unsigned short>>::operator()(&a6, *a2, *a4) )
    {
      *a1 = v8;
      return a1;
    }
    a4 = v14;
    a3 = v13;
    a2 = v12;
  }
  if ( a4 == a5 )
  {
LABEL_8:
    v9 = &v12;
    goto LABEL_11;
  }
  v9 = &v12;
  if ( !a7 )
    v9 = &v11;
LABEL_11:
  *a1 = *v9;
  return a1;
}
