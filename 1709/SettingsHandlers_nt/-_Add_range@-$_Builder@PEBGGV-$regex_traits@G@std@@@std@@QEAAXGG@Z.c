/*
 * XREFs of ?_Add_range@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXGG@Z @ 0x180125384
 * Callers:
 *     ?_ClassRanges@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1801261CC (-_ClassRanges@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180015100 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?_Add_char_to_array@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXG@Z @ 0x180124FBC (-_Add_char_to_array@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAXG@Z.c)
 *     ?_Getctype@?$_Regex_traits@G@std@@QEBAPEBV?$ctype@G@2@XZ @ 0x180127580 (-_Getctype@-$_Regex_traits@G@std@@QEBAPEBV-$ctype@G@2@XZ.c)
 *     ?_Insert@?$_Buf@G@std@@QEAAXG@Z @ 0x1801276EC (-_Insert@-$_Buf@G@std@@QEAAXG@Z.c)
 */

__int64 __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_range(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3)
{
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 i; // rsi
  void *v9; // rax
  void *v10; // r14
  __int64 result; // rax
  _DWORD *v12; // rax

  if ( (*(_DWORD *)(a1 + 16) & 0x100) != 0 )
  {
    v6 = std::_Regex_traits<unsigned short>::_Getctype(*(_QWORD *)(a1 + 24));
    a2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 64LL))(v6, a2);
    v7 = std::_Regex_traits<unsigned short>::_Getctype(*(_QWORD *)(a1 + 24));
    a3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 64LL))(v7, a3);
  }
  for ( i = *(_QWORD *)(a1 + 8); a2 <= a3; ++a2 )
  {
    if ( a3 >= *(int *)(a1 + 32) )
      break;
    if ( !*(_QWORD *)(i + 40) )
    {
      v9 = operator new(0x20uLL);
      v10 = v9;
      if ( v9 )
        memset_0(v9, 0, 0x20uLL);
      else
        v10 = 0LL;
      *(_QWORD *)(i + 40) = v10;
    }
    *(_BYTE *)(((unsigned __int64)a2 >> 3) + *(_QWORD *)(i + 40)) |= 1 << (a2 & 7);
    if ( a2 == a3 )
      break;
  }
  result = a2;
  if ( a3 - a2 < *(_DWORD *)(a1 + 36) )
  {
    while ( a2 <= a3 )
    {
      result = std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_array(
                 a1,
                 a2);
      if ( a2 == a3 )
        break;
      ++a2;
    }
  }
  else
  {
    if ( !*(_QWORD *)(i + 56) )
    {
      v12 = operator new(0x10uLL);
      if ( v12 )
      {
        *v12 = 0;
        v12[1] = 0;
        *((_QWORD *)v12 + 1) = 0LL;
      }
      *(_QWORD *)(i + 56) = v12;
    }
    std::_Buf<unsigned short>::_Insert(*(_QWORD *)(i + 56), a2);
    return std::_Buf<unsigned short>::_Insert(*(_QWORD *)(i + 56), a3);
  }
  return result;
}
