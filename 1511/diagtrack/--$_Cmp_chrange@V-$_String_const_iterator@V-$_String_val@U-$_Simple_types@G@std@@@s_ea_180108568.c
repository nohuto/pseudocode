/*
 * XREFs of ??$_Cmp_chrange@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@U?$_Cmp_icase@V?$regex_traits@G@std@@@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@000U?$_Cmp_icase@V?$regex_traits@G@std@@@0@_N@Z @ 0x180108568
 * Callers:
 *     ??$_Compare@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@V?$regex_traits@G@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@000AEBV?$regex_traits@G@0@W4syntax_option_type@regex_constants@0@_N@Z @ 0x180108604 (--$_Compare@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@V12@V-$.c)
 * Callees:
 *     ??R?$_Cmp_icase@V?$regex_traits@G@std@@@std@@QEAA_NGG@Z @ 0x180030CA4 (--R-$_Cmp_icase@V-$regex_traits@G@std@@@std@@QEAA_NGG@Z.c)
 */

__int64 *__fastcall std::_Cmp_chrange<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_Cmp_icase<std::regex_traits<unsigned short>>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  __int64 v8; // rbx
  __int64 *v9; // rax
  __int64 v11; // [rsp+20h] [rbp-10h] BYREF
  __int64 v12; // [rsp+58h] [rbp+28h] BYREF
  __int64 v13; // [rsp+60h] [rbp+30h]
  __int64 v14; // [rsp+68h] [rbp+38h]

  v13 = a3;
  v12 = a2;
  v11 = a2;
  v8 = a2;
  while ( a2 != a3 )
  {
    if ( a4 == a5 )
      goto LABEL_8;
    v14 = a4 + 2;
    v12 = a2 + 2;
    if ( !std::_Cmp_icase<std::regex_traits<unsigned short>>::operator()(&a6) )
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
