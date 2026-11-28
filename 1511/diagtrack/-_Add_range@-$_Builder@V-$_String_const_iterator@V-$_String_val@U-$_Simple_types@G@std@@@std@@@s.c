/*
 * XREFs of ?_Add_range@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@QEAAXGG@Z @ 0x180109B30
 * Callers:
 *     ?_ClassRanges@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x18010A3A0 (-_ClassRanges@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@.c)
 * Callees:
 *     ?translate_nocase@?$_Regex_traits@G@std@@QEBAGG@Z @ 0x180030CEC (-translate_nocase@-$_Regex_traits@G@std@@QEBAGG@Z.c)
 *     ?_Insert@?$_Buf@G@std@@QEAAXG@Z @ 0x1800753E0 (-_Insert@-$_Buf@G@std@@QEAAXG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 *     ?_Add_char_to_array@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXG@Z @ 0x180109774 (-_Add_char_to_array@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@.c)
 */

__int64 __fastcall std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Add_range(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3)
{
  unsigned __int16 v4; // bx
  __int64 i; // rsi
  void *v7; // rax
  void *v8; // r14
  __int64 result; // rax
  _DWORD *v10; // rax

  v4 = a2;
  if ( (*(_DWORD *)(a1 + 16) & 0x100) != 0 )
  {
    v4 = std::_Regex_traits<unsigned short>::translate_nocase(*(_QWORD *)(a1 + 24), a2);
    a3 = std::_Regex_traits<unsigned short>::translate_nocase(*(_QWORD *)(a1 + 24), a3);
  }
  for ( i = *(_QWORD *)(a1 + 8); v4 <= a3; ++v4 )
  {
    if ( a3 >= *(int *)(a1 + 32) )
      break;
    if ( !*(_QWORD *)(i + 40) )
    {
      v7 = operator new(0x20uLL);
      v8 = v7;
      if ( v7 )
        memset_0(v7, 0, 0x20uLL);
      else
        v8 = 0LL;
      *(_QWORD *)(i + 40) = v8;
    }
    *(_BYTE *)(((unsigned __int64)v4 >> 3) + *(_QWORD *)(i + 40)) |= 1 << (v4 & 7);
    if ( v4 == a3 )
      break;
  }
  result = v4;
  if ( a3 - v4 < *(_DWORD *)(a1 + 36) )
  {
    while ( v4 <= a3 )
    {
      result = std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_array(
                 a1,
                 v4);
      if ( v4 == a3 )
        break;
      ++v4;
    }
  }
  else
  {
    if ( !*(_QWORD *)(i + 56) )
    {
      v10 = operator new(0x10uLL);
      if ( v10 )
      {
        *v10 = 0;
        v10[1] = 0;
        *((_QWORD *)v10 + 1) = 0LL;
      }
      *(_QWORD *)(i + 56) = v10;
    }
    std::_Buf<unsigned short>::_Insert(*(_QWORD *)(i + 56), v4);
    return std::_Buf<unsigned short>::_Insert(*(_QWORD *)(i + 56), a3);
  }
  return result;
}
