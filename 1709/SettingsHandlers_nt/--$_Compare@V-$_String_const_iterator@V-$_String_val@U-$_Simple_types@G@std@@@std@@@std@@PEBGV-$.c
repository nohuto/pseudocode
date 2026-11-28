/*
 * XREFs of ??$_Compare@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@PEBGV?$regex_traits@G@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0PEBG1AEBV?$regex_traits@G@0@W4syntax_option_type@regex_constants@0@_N@Z @ 0x18011EEA8
 * Callers:
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180127E6C (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 * Callees:
 *     ??$_Cmp_chrange@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@PEBGU?$_Cmp_collate@V?$regex_traits@G@std@@@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0PEBG1U?$_Cmp_collate@V?$regex_traits@G@std@@@0@_N@Z @ 0x18011EBB4 (--$_Cmp_chrange@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@PEB.c)
 *     ??$_Cmp_chrange@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@PEBGU?$_Cmp_icase@V?$regex_traits@G@std@@@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0PEBG1U?$_Cmp_icase@V?$regex_traits@G@std@@@0@_N@Z @ 0x18011EC54 (--$_Cmp_chrange@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@s_ea_18011EC54.c)
 */

unsigned __int16 **__fastcall std::_Compare<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short const *,std::regex_traits<unsigned short>>(
        unsigned __int16 **a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        __int64 a6,
        __int16 a7,
        char a8)
{
  bool v8; // zf
  unsigned __int16 *v9; // r10
  unsigned __int16 **v11; // rax
  unsigned __int16 *v12; // rcx
  unsigned __int16 v13; // dx
  unsigned __int16 *v14; // rax
  unsigned __int16 **v15; // rax
  unsigned __int16 *v17; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int16 *v18; // [rsp+60h] [rbp+18h] BYREF

  v8 = (a7 & 0x800) == 0;
  v9 = a2;
  *a1 = a3;
  if ( !v8 )
  {
    v11 = std::_Cmp_chrange<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short const *,std::_Cmp_collate<std::regex_traits<unsigned short>>>(
            &v17,
            a2,
            a3,
            a4,
            a5,
            a6,
            a8);
LABEL_5:
    *a1 = *v11;
    return a1;
  }
  if ( (a7 & 0x100) != 0 )
  {
    v11 = std::_Cmp_chrange<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short const *,std::_Cmp_icase<std::regex_traits<unsigned short>>>(
            &v17,
            a2,
            a3,
            a4,
            a5,
            a6,
            a8);
    goto LABEL_5;
  }
  v12 = a2;
  v17 = a2;
  v18 = a2;
  while ( v12 != a3 )
  {
    if ( a4 == a5 )
      goto LABEL_12;
    v13 = *a4;
    v14 = v12++;
    ++a4;
    v17 = v12;
    if ( *v14 != v13 )
      goto LABEL_17;
  }
  if ( a4 == a5 )
  {
LABEL_12:
    v15 = &v17;
    goto LABEL_16;
  }
  if ( !a8 || (v15 = &v17, v12 != a3) )
    v15 = &v18;
LABEL_16:
  v9 = *v15;
LABEL_17:
  *a1 = v9;
  return a1;
}
