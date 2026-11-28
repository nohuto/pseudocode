/*
 * XREFs of ?_Add_range@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@QEAAXGG@Z @ 0x18011A3F4
 * Callers:
 *     ?_ClassRanges@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x18011B9EC (-_ClassRanges@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_ClassRanges@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x18011BAF4 (-_ClassRanges@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 *     memset @ 0x18005187C (memset.c)
 *     ?_Add_char_to_array@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXG@Z @ 0x180119ECC (-_Add_char_to_array@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAXG@Z.c)
 *     ?_Insert@?$_Buf@G@std@@QEAAXG@Z @ 0x18011D144 (-_Insert@-$_Buf@G@std@@QEAAXG@Z.c)
 */

void __fastcall std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Add_range(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3)
{
  unsigned int v4; // edi
  unsigned int v5; // esi
  __int64 v6; // rbp
  void *v7; // rbx
  char v8; // al
  unsigned __int64 v9; // rdx
  _DWORD *v10; // [rsp+40h] [rbp+8h]

  v4 = a2;
  v5 = a3;
  if ( (*(_DWORD *)(a1 + 16) & 0x100) != 0 )
  {
    v4 = (unsigned __int16)std::ctype<unsigned short>::tolower(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL), a2);
    v5 = (unsigned __int16)std::ctype<unsigned short>::tolower(
                             *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                             (unsigned __int16)v5);
  }
  v6 = *(_QWORD *)(a1 + 8);
  if ( v4 <= v5 )
  {
    do
    {
      if ( v5 >= *(_DWORD *)(a1 + 32) )
        break;
      if ( !*(_QWORD *)(v6 + 40) )
      {
        v7 = operator new(0x20uLL);
        memset(v7, 0, 0x20uLL);
        *(_QWORD *)(v6 + 40) = v7;
      }
      v8 = v4 & 7;
      v9 = (unsigned __int64)v4++ >> 3;
      *(_BYTE *)(v9 + *(_QWORD *)(v6 + 40)) |= 1 << v8;
    }
    while ( v4 <= v5 );
    if ( v5 >= v4 )
    {
      if ( v5 - v4 < *(_DWORD *)(a1 + 36) )
      {
        while ( v4 <= v5 )
          std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_array(
            a1,
            (unsigned __int16)v4++);
      }
      else
      {
        if ( !*(_QWORD *)(v6 + 56) )
        {
          v10 = operator new(0x10uLL);
          *v10 = 0;
          v10[1] = 0;
          *((_QWORD *)v10 + 1) = 0LL;
          *(_QWORD *)(v6 + 56) = v10;
        }
        std::_Buf<unsigned short>::_Insert(*(_QWORD *)(v6 + 56), (unsigned __int16)v4);
        std::_Buf<unsigned short>::_Insert(*(_QWORD *)(v6 + 56), (unsigned __int16)v5);
      }
    }
  }
}
