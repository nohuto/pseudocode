/*
 * XREFs of ?_Add_char_to_array@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXG@Z @ 0x180124FBC
 * Callers:
 *     ?_Add_char_to_class@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z @ 0x1801250E0 (-_Add_char_to_class@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXG@Z.c)
 *     ?_Add_range@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXGG@Z @ 0x180125384 (-_Add_range@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXGG@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180015100 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?_Getctype@?$_Regex_traits@G@std@@QEBAPEBV?$ctype@G@2@XZ @ 0x180127580 (-_Getctype@-$_Regex_traits@G@std@@QEBAPEBV-$ctype@G@2@XZ.c)
 */

__int64 __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_array(
        __int64 a1,
        unsigned __int16 a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  _DWORD *v6; // rax

  if ( (*(_DWORD *)(a1 + 16) & 0x100) != 0 )
  {
    v4 = std::_Regex_traits<unsigned short>::_Getctype(*(_QWORD *)(a1 + 24));
    a2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 64LL))(v4, a2);
  }
  v5 = *(_QWORD *)(a1 + 8);
  if ( !*(_QWORD *)(v5 + 48) )
  {
    v6 = operator new(0x10uLL);
    if ( v6 )
    {
      *v6 = 0;
      v6[1] = 0;
      *((_QWORD *)v6 + 1) = 0LL;
    }
    *(_QWORD *)(v5 + 48) = v6;
  }
  return std::_Buf<unsigned short>::_Insert(*(_QWORD *)(v5 + 48), a2);
}
