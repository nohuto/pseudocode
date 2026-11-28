/*
 * XREFs of ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x18002F308
 * Callers:
 *     ?_Fput@?$num_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@AEAVios_base@2@_WPEBD_K444@Z @ 0x1800261E4 (-_Fput@-$num_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@AEBA-AV-$ostreamb.c)
 *     ?_Iput@?$num_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@AEAVios_base@2@_WPEAD_K@Z @ 0x18002C27C (-_Iput@-$num_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@AEBA-AV-$ostreamb.c)
 *     ?do_put@?$money_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@_NAEAVios_base@2@_WO@Z @ 0x180033EE0 (-do_put@-$money_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@M_ea_180033EE0.c)
 * Callees:
 *     ?_Copy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K0@Z @ 0x1802DFD94 (-_Copy@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K0@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAXXZ @ 0x1802E01BC (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBAXXZ.c)
 */

__int64 *__fastcall std::wstring::assign(__int64 *a1, unsigned __int64 a2, __int16 a3)
{
  bool v6; // cf
  _WORD *v7; // rax
  _WORD *v8; // rax
  _WORD *v9; // rdi
  unsigned __int64 i; // rcx
  __int64 *v11; // rax

  if ( a2 == -1LL )
    std::string::_Xlen();
  if ( a2 > 0x7FFFFFFFFFFFFFFELL )
    std::string::_Xlen();
  if ( a1[3] >= a2 )
  {
    if ( !a2 )
    {
      v6 = (unsigned __int64)a1[3] < 8;
      a1[2] = 0LL;
      if ( v6 )
        v7 = a1;
      else
        v7 = (_WORD *)*a1;
      *v7 = 0;
    }
  }
  else
  {
    std::wstring::_Copy(a1, a2);
  }
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      if ( (unsigned __int64)a1[3] < 8 )
        v8 = a1;
      else
        v8 = (_WORD *)*a1;
      *v8 = a3;
    }
    else
    {
      if ( (unsigned __int64)a1[3] < 8 )
        v9 = a1;
      else
        v9 = (_WORD *)*a1;
      for ( i = a2; i; --i )
        *v9++ = a3;
    }
    v6 = (unsigned __int64)a1[3] < 8;
    a1[2] = a2;
    if ( v6 )
      v11 = a1;
    else
      v11 = (__int64 *)*a1;
    *((_WORD *)v11 + a2) = 0;
  }
  return a1;
}
