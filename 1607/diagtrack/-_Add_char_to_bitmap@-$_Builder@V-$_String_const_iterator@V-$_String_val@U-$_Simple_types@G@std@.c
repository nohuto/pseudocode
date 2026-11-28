/*
 * XREFs of ?_Add_char_to_bitmap@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXG@Z @ 0x180119F3C
 * Callers:
 *     ?_Add_char_to_class@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z @ 0x180119FCC (-_Add_char_to_class@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXG@Z.c)
 *     ?_Add_char_to_class@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@QEAAXG@Z @ 0x180119FF0 (-_Add_char_to_class@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 *     memset @ 0x18005187C (memset.c)
 */

int __fastcall std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_bitmap(
        __int64 a1,
        __int64 a2)
{
  unsigned __int16 v2; // si
  __int64 v4; // rdi
  void *v5; // rbx
  __int64 v6; // r8
  unsigned __int64 v7; // rcx
  int result; // eax

  v2 = a2;
  if ( (*(_DWORD *)(a1 + 16) & 0x100) != 0 )
    v2 = std::ctype<unsigned short>::tolower(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL), a2);
  v4 = *(_QWORD *)(a1 + 8);
  if ( !*(_QWORD *)(v4 + 40) )
  {
    v5 = operator new(0x20uLL);
    memset(v5, 0, 0x20uLL);
    *(_QWORD *)(v4 + 40) = v5;
  }
  v6 = *(_QWORD *)(v4 + 40);
  v7 = (unsigned __int64)v2 >> 3;
  result = *(unsigned __int8 *)(v7 + v6) | (1 << (v2 & 7));
  *(_BYTE *)(v7 + v6) = result;
  return result;
}
