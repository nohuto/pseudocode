/*
 * XREFs of ?_Add_char_to_bitmap@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXG@Z @ 0x1801097E4
 * Callers:
 *     ?_Add_char_to_class@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@QEAAXG@Z @ 0x180109878 (-_Add_char_to_class@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@.c)
 * Callees:
 *     ?translate_nocase@?$_Regex_traits@G@std@@QEBAGG@Z @ 0x180030CEC (-translate_nocase@-$_Regex_traits@G@std@@QEBAGG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 */

int __fastcall std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_bitmap(
        __int64 a1,
        unsigned __int16 a2)
{
  unsigned __int16 v2; // si
  __int64 v4; // rdi
  void *v5; // rax
  void *v6; // rbx
  __int64 v7; // r8
  unsigned __int64 v8; // rcx
  int result; // eax

  v2 = a2;
  if ( (*(_DWORD *)(a1 + 16) & 0x100) != 0 )
    v2 = std::_Regex_traits<unsigned short>::translate_nocase(*(_QWORD *)(a1 + 24), a2);
  v4 = *(_QWORD *)(a1 + 8);
  if ( !*(_QWORD *)(v4 + 40) )
  {
    v5 = operator new(0x20uLL);
    v6 = v5;
    if ( v5 )
      memset_0(v5, 0, 0x20uLL);
    else
      v6 = 0LL;
    *(_QWORD *)(v4 + 40) = v6;
  }
  v7 = *(_QWORD *)(v4 + 40);
  v8 = (unsigned __int64)v2 >> 3;
  result = *(unsigned __int8 *)(v8 + v7) | (1 << (v2 & 7));
  *(_BYTE *)(v8 + v7) = result;
  return result;
}
