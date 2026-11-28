/*
 * XREFs of ?_Add_char_to_bitmap@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXG@Z @ 0x18012503C
 * Callers:
 *     ?_Add_char_to_class@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z @ 0x1801250E0 (-_Add_char_to_class@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXG@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180015100 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?_Getctype@?$_Regex_traits@G@std@@QEBAPEBV?$ctype@G@2@XZ @ 0x180127580 (-_Getctype@-$_Regex_traits@G@std@@QEBAPEBV-$ctype@G@2@XZ.c)
 */

int __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_bitmap(
        __int64 a1,
        unsigned __int16 a2)
{
  __int64 v4; // rax
  __int64 v5; // rdi
  void *v6; // rax
  void *v7; // rbx
  __int64 v8; // r8
  unsigned __int64 v9; // rcx
  int result; // eax

  if ( (*(_DWORD *)(a1 + 16) & 0x100) != 0 )
  {
    v4 = std::_Regex_traits<unsigned short>::_Getctype(*(_QWORD *)(a1 + 24));
    a2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 64LL))(v4, a2);
  }
  v5 = *(_QWORD *)(a1 + 8);
  if ( !*(_QWORD *)(v5 + 40) )
  {
    v6 = operator new(0x20uLL);
    v7 = v6;
    if ( v6 )
      memset_0(v6, 0, 0x20uLL);
    else
      v7 = 0LL;
    *(_QWORD *)(v5 + 40) = v7;
  }
  v8 = *(_QWORD *)(v5 + 40);
  v9 = (unsigned __int64)a2 >> 3;
  result = *(unsigned __int8 *)(v9 + v8) | (1 << (a2 & 7));
  *(_BYTE *)(v9 + v8) = result;
  return result;
}
