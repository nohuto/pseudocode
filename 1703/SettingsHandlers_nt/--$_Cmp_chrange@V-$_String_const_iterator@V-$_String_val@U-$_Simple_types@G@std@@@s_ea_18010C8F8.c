/*
 * XREFs of ??$_Cmp_chrange@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@PEBGU?$_Cmp_cs@V?$regex_traits@G@std@@@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0PEBG1U?$_Cmp_cs@V?$regex_traits@G@std@@@0@_N@Z @ 0x18010C8F8
 * Callers:
 *     ??$_Compare@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@PEBGV?$regex_traits@G@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0PEBG1AEBV?$regex_traits@G@0@W4syntax_option_type@regex_constants@0@_N@Z @ 0x18010CBB4 (--$_Compare@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@PEBGV-$.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Cmp_chrange<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short const *,std::_Cmp_cs<std::regex_traits<unsigned short>>>(
        _QWORD *a1,
        _WORD *a2,
        _WORD *a3,
        __int16 *a4,
        __int16 *a5,
        int a6,
        char a7)
{
  _WORD *v9; // r10
  __int16 v10; // cx
  _WORD *v11; // rax
  _QWORD *v12; // rax
  _WORD *v14; // [rsp+10h] [rbp+10h] BYREF
  _WORD *v15; // [rsp+18h] [rbp+18h] BYREF

  v14 = a2;
  v15 = a2;
  v9 = a2;
  while ( a2 != a3 )
  {
    if ( a4 == a5 )
      goto LABEL_7;
    v10 = *a4;
    v11 = a2++;
    v14 = a2;
    ++a4;
    if ( *v11 != v10 )
    {
      *a1 = v9;
      return a1;
    }
  }
  if ( a4 == a5 )
  {
LABEL_7:
    v12 = &v14;
    goto LABEL_10;
  }
  v12 = &v14;
  if ( !a7 )
    v12 = &v15;
LABEL_10:
  *a1 = *v12;
  return a1;
}
