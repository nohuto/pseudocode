/*
 * XREFs of ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x18002FF48
 * Callers:
 *     ?_Fput@?$num_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@AEAVios_base@2@_WPEBD_K444@Z @ 0x180026CCC (-_Fput@-$num_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@AEBA-AV-$ostreamb.c)
 *     ?_Iput@?$num_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@AEAVios_base@2@_WPEAD_K@Z @ 0x18002CC10 (-_Iput@-$num_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@AEBA-AV-$ostreamb.c)
 *     ?do_put@?$money_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@_NAEAVios_base@2@_WO@Z @ 0x180034A10 (-do_put@-$money_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@M_ea_180034A10.c)
 * Callees:
 *     ?_Copy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K0@Z @ 0x180026B18 (-_Copy@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K0@Z.c)
 *     ?_Xlen@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAXXZ @ 0x18002FAB4 (-_Xlen@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAXXZ.c)
 */

__int64 __fastcall std::wstring::assign(__int64 a1, unsigned __int64 a2, __int16 a3)
{
  bool v6; // cf
  _WORD *v7; // rax
  _WORD *v8; // rax
  _WORD *v9; // rdi
  unsigned __int64 i; // rcx
  _WORD *v11; // rax

  if ( a2 == -1LL )
    std::wstring::_Xlen();
  if ( a2 > 0x7FFFFFFFFFFFFFFELL )
    std::wstring::_Xlen();
  if ( *(_QWORD *)(a1 + 24) < a2 )
  {
    std::wstring::_Copy((const void **)a1, a2, *(const void **)(a1 + 16));
    goto LABEL_10;
  }
  if ( !a2 )
  {
    v6 = *(_QWORD *)(a1 + 24) < 8uLL;
    *(_QWORD *)(a1 + 16) = 0LL;
    if ( v6 )
      v7 = (_WORD *)a1;
    else
      v7 = *(_WORD **)a1;
    *v7 = 0;
LABEL_10:
    if ( !a2 )
      return a1;
  }
  if ( a2 == 1 )
  {
    if ( *(_QWORD *)(a1 + 24) < 8uLL )
      v8 = (_WORD *)a1;
    else
      v8 = *(_WORD **)a1;
    *v8 = a3;
  }
  else
  {
    if ( *(_QWORD *)(a1 + 24) < 8uLL )
      v9 = (_WORD *)a1;
    else
      v9 = *(_WORD **)a1;
    for ( i = a2; i; --i )
      *v9++ = a3;
  }
  v6 = *(_QWORD *)(a1 + 24) < 8uLL;
  *(_QWORD *)(a1 + 16) = a2;
  if ( v6 )
    v11 = (_WORD *)a1;
  else
    v11 = *(_WORD **)a1;
  v11[a2] = 0;
  return a1;
}
