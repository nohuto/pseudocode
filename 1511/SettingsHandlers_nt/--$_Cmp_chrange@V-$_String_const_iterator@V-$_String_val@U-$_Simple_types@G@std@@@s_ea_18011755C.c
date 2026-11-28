/*
 * XREFs of ??$_Cmp_chrange@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@U?$_Cmp_cs@V?$regex_traits@G@std@@@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@000U?$_Cmp_cs@V?$regex_traits@G@std@@@0@_N@Z @ 0x18011755C
 * Callers:
 *     ??$_Compare@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@V?$regex_traits@G@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@000AEBV?$regex_traits@G@0@W4syntax_option_type@regex_constants@0@_N@Z @ 0x180117714 (--$_Compare@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@V12@V-$.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Cmp_chrange<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_Cmp_cs<std::regex_traits<unsigned short>>>(
        _QWORD *a1,
        _WORD *a2,
        _WORD *a3,
        _WORD *a4,
        _WORD *a5,
        int a6,
        char a7)
{
  _WORD *v8; // r10
  _WORD *v9; // rcx
  _WORD *v10; // rax
  _QWORD *v11; // rax
  _WORD *v13; // [rsp+0h] [rbp-18h] BYREF
  _WORD *v14; // [rsp+28h] [rbp+10h] BYREF
  _WORD *v15; // [rsp+38h] [rbp+20h]

  v14 = a2;
  v13 = a2;
  v8 = a2;
  while ( a2 != a3 )
  {
    if ( a4 == a5 )
      goto LABEL_7;
    v9 = a4;
    v10 = a2;
    ++a4;
    ++a2;
    v15 = a4;
    v14 = a2;
    if ( *v10 != *v9 )
    {
      *a1 = v8;
      return a1;
    }
  }
  if ( a4 == a5 )
  {
LABEL_7:
    v11 = &v14;
    goto LABEL_10;
  }
  v11 = &v14;
  if ( !a7 )
    v11 = &v13;
LABEL_10:
  *a1 = *v11;
  return a1;
}
