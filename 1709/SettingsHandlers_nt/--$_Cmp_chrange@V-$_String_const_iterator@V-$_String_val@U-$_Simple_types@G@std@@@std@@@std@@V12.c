/*
 * XREFs of ??$_Cmp_chrange@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@U?$_Cmp_collate@V?$regex_traits@G@std@@@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@000U?$_Cmp_collate@V?$regex_traits@G@std@@@0@_N@Z @ 0x18011ECF4
 * Callers:
 *     ??$_Compare@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@V?$regex_traits@G@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@000AEBV?$regex_traits@G@0@W4syntax_option_type@regex_constants@0@_N@Z @ 0x18011EF98 (--$_Compare@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@V12@V-$.c)
 * Callees:
 *     ??R?$_Cmp_collate@V?$regex_traits@G@std@@@std@@QEAA_NGG@Z @ 0x180122214 (--R-$_Cmp_collate@V-$regex_traits@G@std@@@std@@QEAA_NGG@Z.c)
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
  unsigned __int16 *v9; // rbx
  __int64 v12; // rdx
  __int64 v13; // r8
  unsigned __int16 **v14; // rax
  unsigned __int16 *v16; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int16 *v17; // [rsp+50h] [rbp+18h] BYREF

  v16 = a2;
  v17 = a2;
  v9 = a2;
  while ( v9 != a3 )
  {
    if ( a4 == a5 )
      goto LABEL_7;
    v12 = *v9;
    v13 = *a4;
    v16 = ++v9;
    ++a4;
    if ( !(unsigned __int8)std::_Cmp_collate<std::regex_traits<unsigned short>>::operator()(&a6, v12, v13) )
    {
      *a1 = a2;
      return a1;
    }
  }
  if ( a4 == a5 )
  {
LABEL_7:
    v14 = &v16;
    goto LABEL_11;
  }
  if ( !a7 || (v14 = &v16, v9 != a3) )
    v14 = &v17;
LABEL_11:
  *a1 = *v14;
  return a1;
}
