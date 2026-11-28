/*
 * XREFs of ?_Add_elts@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXPEAV?$_Node_class@GV?$regex_traits@G@std@@@2@F_N@Z @ 0x18011A078
 * Callers:
 *     ?_Add_named_class@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@QEAAXF_N@Z @ 0x18011A3BC (-_Add_named_class@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@s.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 *     memset @ 0x18005187C (memset.c)
 *     ?isctype@?$_Regex_traits@G@std@@QEBA_NGF@Z @ 0x18011EE78 (-isctype@-$_Regex_traits@G@std@@QEBA_NGF@Z.c)
 */

__int64 __fastcall std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Add_elts(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        char a4)
{
  int i; // edi
  __int64 result; // rax
  void *v10; // rbx

  for ( i = 0; i < 256; ++i )
  {
    result = (unsigned __int8)std::_Regex_traits<unsigned short>::isctype(*(_QWORD *)(a1 + 24), (unsigned __int16)i, a3);
    if ( (unsigned __int8)result == (a4 == 0) )
    {
      if ( !*(_QWORD *)(a2 + 40) )
      {
        v10 = operator new(0x20uLL);
        memset(v10, 0, 0x20uLL);
        *(_QWORD *)(a2 + 40) = v10;
      }
      result = i & 7;
      *(_BYTE *)(((unsigned __int64)(unsigned int)i >> 3) + *(_QWORD *)(a2 + 40)) |= 1 << result;
    }
  }
  return result;
}
