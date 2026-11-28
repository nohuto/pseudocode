/*
 * XREFs of ?_Add_elts@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXPEAV?$_Node_class@GV?$regex_traits@G@std@@@2@FAEBV?$regex_traits@G@2@@Z @ 0x180109908
 * Callers:
 *     ?_Add_named_class@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@QEAAXF@Z @ 0x180109AF8 (-_Add_named_class@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@s.c)
 * Callees:
 *     ?isctype@?$_Regex_traits@G@std@@QEBA_NGF@Z @ 0x180088970 (-isctype@-$_Regex_traits@G@std@@QEBA_NGF@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 */

char __fastcall std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Add_elts(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        __int64 a4)
{
  int i; // ebx
  char result; // al
  void *v9; // rax
  void *v10; // rdi

  for ( i = 0; i < 256; ++i )
  {
    result = std::_Regex_traits<unsigned short>::isctype(a4, i, a3);
    if ( result )
    {
      if ( !*(_QWORD *)(a2 + 40) )
      {
        v9 = operator new(0x20uLL);
        v10 = v9;
        if ( v9 )
          memset_0(v9, 0, 0x20uLL);
        else
          v10 = 0LL;
        *(_QWORD *)(a2 + 40) = v10;
      }
      result = i & 7;
      *(_BYTE *)(((unsigned __int64)(unsigned int)i >> 3) + *(_QWORD *)(a2 + 40)) |= 1 << (i & 7);
    }
  }
  return result;
}
