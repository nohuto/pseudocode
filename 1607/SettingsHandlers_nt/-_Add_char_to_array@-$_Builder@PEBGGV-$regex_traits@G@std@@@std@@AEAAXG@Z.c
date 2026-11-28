/*
 * XREFs of ?_Add_char_to_array@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXG@Z @ 0x18012C224
 * Callers:
 *     ?_Add_char_to_class@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z @ 0x18012C328 (-_Add_char_to_class@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXG@Z.c)
 *     ?_Add_range@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXGG@Z @ 0x18012C5E4 (-_Add_range@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXGG@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018A0C (--2@YAPEAX_K@Z.c)
 *     ?translate_nocase@?$_Regex_traits@G@std@@QEBAGG@Z @ 0x180132504 (-translate_nocase@-$_Regex_traits@G@std@@QEBAGG@Z.c)
 */

__int64 __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_array(
        __int64 a1,
        __int64 a2)
{
  unsigned __int16 v2; // di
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
