/*
 * XREFs of ?insert@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K0_W@Z @ 0x18003534C
 * Callers:
 *     ?_Fput@?$num_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@AEAVios_base@2@_WPEBD_K444@Z @ 0x1800261E4 (-_Fput@-$num_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@AEBA-AV-$ostreamb.c)
 *     ?_Iput@?$num_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@AEAVios_base@2@_WPEAD_K@Z @ 0x18002C27C (-_Iput@-$num_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@AEBA-AV-$ostreamb.c)
 *     ?_Putmfld@?$money_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@_NAEAVios_base@2@_W1V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@3@Z @ 0x18002E838 (-_Putmfld@-$money_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@AEBA-AV-$ost.c)
 * Callees:
 *     memmove_0 @ 0x1800197CC (memmove_0.c)
 *     ?_Copy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K0@Z @ 0x1802DFD94 (-_Copy@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K0@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAXXZ @ 0x1802E01BC (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBAXXZ.c)
 *     ?_Xran@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAXXZ @ 0x1802E01D4 (-_Xran@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAXXZ.c)
 */

_QWORD *__fastcall std::wstring::insert(_QWORD *a1, unsigned __int64 a2, unsigned __int64 a3, __int16 a4)
{
  unsigned __int64 v6; // r8
  unsigned __int64 v9; // rsi
  bool v10; // cf
  _WORD *v11; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // rcx
  unsigned __int64 v14; // r8
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  _WORD *v17; // rdi
  unsigned __int64 i; // rcx
  _QWORD *v19; // rax

  v6 = a1[2];
  if ( v6 < a2 )
    std::wstring::_Xran();
  if ( -1LL - v6 <= a3 )
    std::string::_Xlen();
  if ( a3 )
  {
    v9 = v6 + a3;
    if ( v6 + a3 > 0x7FFFFFFFFFFFFFFELL )
      std::string::_Xlen();
    if ( a1[3] >= v9 )
    {
      if ( v9 )
      {
LABEL_13:
        if ( a1[3] < 8uLL )
          v12 = a1;
        else
          v12 = (_QWORD *)*a1;
        if ( a1[3] < 8uLL )
          v13 = a1;
        else
          v13 = (_QWORD *)*a1;
        v14 = a1[2] - a2;
        if ( v14 )
          memmove_0((char *)v13 + 2 * a2 + 2 * a3, (char *)v12 + 2 * a2, 2 * v14);
        if ( a3 == 1 )
        {
          if ( a1[3] < 8uLL )
            v15 = a1;
          else
            v15 = (_QWORD *)*a1;
          *((_WORD *)v15 + a2) = a4;
        }
        else
        {
          if ( a1[3] < 8uLL )
            v16 = a1;
          else
            v16 = (_QWORD *)*a1;
          v17 = (_WORD *)v16 + a2;
          for ( i = a3; i; --i )
            *v17++ = a4;
        }
        v10 = a1[3] < 8uLL;
        a1[2] = v9;
        if ( v10 )
          v19 = a1;
        else
          v19 = (_QWORD *)*a1;
        *((_WORD *)v19 + v9) = 0;
        return a1;
      }
      v10 = a1[3] < 8uLL;
      a1[2] = 0LL;
      if ( v10 )
        v11 = a1;
      else
        v11 = (_WORD *)*a1;
      *v11 = 0;
    }
    else
    {
      std::wstring::_Copy(a1, v6 + a3);
    }
    if ( !v9 )
      return a1;
    goto LABEL_13;
  }
  return a1;
}
