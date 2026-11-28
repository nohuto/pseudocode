/*
 * XREFs of ?_Add_elts@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXPEAV?$_Node_class@GV?$regex_traits@G@std@@@2@F_N@Z @ 0x1801773D8
 * Callers:
 *     ?_CharacterClassEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_N_N@Z @ 0x1801789D4 (-_CharacterClassEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_N_N@Z.c)
 *     ?_CharacterClassEscape@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAA_N_N@Z @ 0x180178A70 (-_CharacterClassEscape@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std.c)
 *     ?_Do_ex_class@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x180179B44 (-_Do_ex_class@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z.c)
 *     ?_Do_ex_class@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXW4_Meta_type@2@@Z @ 0x180179CA0 (-_Do_ex_class@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 *     memset @ 0x180079ADE (memset.c)
 *     ?isctype@?$_Regex_traits@G@std@@QEBA_NGF@Z @ 0x18017BEC8 (-isctype@-$_Regex_traits@G@std@@QEBA_NGF@Z.c)
 */

__int64 __fastcall std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Add_elts(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        char a4)
{
  unsigned int v4; // edi
  unsigned __int64 v6; // rsi
  __int64 result; // rax
  void *v11; // rbx

  v4 = 0;
  v6 = 0LL;
  do
  {
    result = std::_Regex_traits<unsigned short>::isctype(*(_QWORD *)(a1 + 24), (unsigned __int16)v4, a3);
    if ( (_BYTE)result != a4 )
    {
      if ( !*(_QWORD *)(a2 + 40) )
      {
        v11 = operator new(0x20uLL);
        memset(v11, 0, 0x20uLL);
        *(_QWORD *)(a2 + 40) = v11;
      }
      result = v4 & 7;
      *(_BYTE *)((v6 >> 3) + *(_QWORD *)(a2 + 40)) |= 1 << result;
    }
    ++v4;
    ++v6;
  }
  while ( v4 < 0x100 );
  return result;
}
