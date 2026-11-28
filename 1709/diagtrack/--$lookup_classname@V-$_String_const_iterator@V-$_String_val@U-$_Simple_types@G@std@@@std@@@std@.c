/*
 * XREFs of ??$lookup_classname@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$_Regex_traits@G@std@@QEBAFV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0_N@Z @ 0x1801880A4
 * Callers:
 *     ?_CharacterClassEscape@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAA_N_N@Z @ 0x18018C13C (-_CharacterClassEscape@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std.c)
 *     ?_Do_ex_class@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXW4_Meta_type@2@@Z @ 0x18018D374 (-_Do_ex_class@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Regex_traits<unsigned short>::lookup_classname<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        char a4)
{
  __int64 v6; // r8
  __int64 v7; // r12
  __int64 v8; // rcx
  __int64 v9; // r14
  char *v10; // r13
  unsigned __int16 *v11; // r15
  unsigned __int16 v12; // bp
  __int16 v13; // si
  unsigned __int16 v14; // cx
  char v17; // [rsp+78h] [rbp+20h]

  v17 = a4;
  v6 = a1;
  LODWORD(v7) = 0;
  if ( L"alnum" )
  {
    v8 = 0LL;
    v9 = a3 - a2;
    do
    {
      if ( v9 == LODWORD((&`std::_Regex_traits<unsigned short>::lookup_classname<unsigned short const *>'::`2'::_Names)[v8 + 2]) )
      {
        v10 = (&`std::_Regex_traits<unsigned short>::lookup_classname<unsigned short const *>'::`2'::_Names)[v8 + 1];
        v11 = a2;
        if ( a2 == a3 )
          break;
        while ( 1 )
        {
          v12 = *(_WORD *)v10;
          v13 = std::ctype<unsigned short>::tolower(*(_QWORD *)(v6 + 8), *v11);
          if ( v13 != (unsigned __int16)std::ctype<unsigned short>::tolower(*(_QWORD *)(a1 + 8), v12) )
            break;
          ++v11;
          v10 += 2;
          if ( v11 == a3 )
            goto LABEL_10;
          v6 = a1;
        }
        v6 = a1;
      }
      v7 = (unsigned int)(v7 + 1);
      v8 = 3 * v7;
    }
    while ( (&`std::_Regex_traits<unsigned short>::lookup_classname<unsigned short const *>'::`2'::_Names)[3 * v7 + 1] );
LABEL_10:
    a4 = v17;
  }
  v14 = 0;
  if ( (&`std::_Regex_traits<unsigned short>::lookup_classname<unsigned short const *>'::`2'::_Names)[3 * (unsigned int)v7 + 1] )
    v14 = *((_WORD *)&`std::_Regex_traits<unsigned short>::lookup_classname<unsigned short const *>'::`2'::_Names
          + 12 * (unsigned int)v7
          + 10);
  if ( a4 && (v14 & 3) != 0 )
    v14 |= 3u;
  return v14;
}
