/*
 * XREFs of ??$_Cmp_chrange@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@U?$_Cmp_cs@V?$regex_traits@G@std@@@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@000U?$_Cmp_cs@V?$regex_traits@G@std@@@0@_N@Z @ 0x18011ED94
 * Callers:
 *     ??$_Compare@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@V?$regex_traits@G@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@000AEBV?$regex_traits@G@0@W4syntax_option_type@regex_constants@0@_N@Z @ 0x18011EF98 (--$_Compare@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@V12@V-$.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Cmp_chrange<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_Cmp_cs<std::regex_traits<unsigned short>>>(
        _QWORD *a1,
        _WORD *a2,
        _WORD *a3,
        __int16 *a4,
        __int16 *a5,
        int a6,
        char a7)
{
  _WORD *v7; // r10
  __int16 v8; // r11
  _WORD *v9; // rax
  _QWORD *v10; // rax
  _WORD *v12; // [rsp+10h] [rbp+10h] BYREF
  _WORD *v13; // [rsp+18h] [rbp+18h] BYREF

  v12 = a2;
  v7 = a2;
  v13 = a2;
  while ( a2 != a3 )
  {
    if ( a4 == a5 )
      goto LABEL_7;
    v8 = *a4;
    v9 = a2++;
    ++a4;
    v12 = a2;
    if ( *v9 != v8 )
    {
      *a1 = v7;
      return a1;
    }
  }
  if ( a4 == a5 )
  {
LABEL_7:
    v10 = &v12;
    goto LABEL_11;
  }
  if ( !a7 || (v10 = &v12, a2 != a3) )
    v10 = &v13;
LABEL_11:
  *a1 = *v10;
  return a1;
}
