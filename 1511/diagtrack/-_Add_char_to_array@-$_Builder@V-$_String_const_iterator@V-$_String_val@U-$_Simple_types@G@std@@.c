/*
 * XREFs of ?_Add_char_to_array@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXG@Z @ 0x180109774
 * Callers:
 *     ?_Add_char_to_class@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@QEAAXG@Z @ 0x180109878 (-_Add_char_to_class@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@.c)
 *     ?_Add_range@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@QEAAXGG@Z @ 0x180109B30 (-_Add_range@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 * Callees:
 *     ?translate_nocase@?$_Regex_traits@G@std@@QEBAGG@Z @ 0x180030CEC (-translate_nocase@-$_Regex_traits@G@std@@QEBAGG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_array(
        __int64 a1,
        unsigned __int16 a2)
{
  __int16 v2; // di
  __int64 v4; // rbx
  _DWORD *v5; // rax

  v2 = a2;
  if ( (*(_DWORD *)(a1 + 16) & 0x100) != 0 )
    v2 = std::_Regex_traits<unsigned short>::translate_nocase(*(_QWORD *)(a1 + 24), a2);
  v4 = *(_QWORD *)(a1 + 8);
  if ( !*(_QWORD *)(v4 + 48) )
  {
    v5 = operator new(0x10uLL);
    if ( v5 )
    {
      *v5 = 0;
      v5[1] = 0;
      *((_QWORD *)v5 + 1) = 0LL;
    }
    *(_QWORD *)(v4 + 48) = v5;
  }
  return std::_Buf<unsigned short>::_Insert(*(_QWORD *)(v4 + 48), v2);
}
