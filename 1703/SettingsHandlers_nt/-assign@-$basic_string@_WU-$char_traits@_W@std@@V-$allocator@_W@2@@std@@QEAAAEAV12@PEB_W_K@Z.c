/*
 * XREFs of ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@PEB_W_K@Z @ 0x18002FE2C
 * Callers:
 *     ?do_curr_symbol@?$_Mpunct@_W@std@@MEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x180030120 (-do_curr_symbol@-$_Mpunct@_W@std@@MEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W.c)
 *     ?do_negative_sign@?$_Mpunct@_W@std@@MEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x180034170 (-do_negative_sign@-$_Mpunct@_W@std@@MEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@.c)
 *     ?do_positive_sign@?$_Mpunct@_W@std@@MEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x180034340 (-do_positive_sign@-$_Mpunct@_W@std@@MEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@.c)
 *     ?do_put@?$money_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@_NAEAVios_base@2@_WAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1800347E0 (-do_put@-$money_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEBA-AV-$ostre.c)
 * Callees:
 *     memcpy_0 @ 0x18001BA12 (memcpy_0.c)
 *     ?_Copy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K0@Z @ 0x180026B18 (-_Copy@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K0@Z.c)
 *     ?_Xlen@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAXXZ @ 0x18002FAB4 (-_Xlen@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18002FD00 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

void **__fastcall std::wstring::assign(_QWORD *a1, char *Src, unsigned __int64 a3)
{
  _QWORD *v5; // rbx
  char *v6; // rax
  _BYTE *v7; // rax
  bool v9; // cf
  _WORD *v10; // rax
  void *v11; // rcx
  _WORD *v12; // rax

  v5 = a1;
  if ( !Src )
    goto LABEL_13;
  v6 = a1[3] < 8uLL ? (char *)a1 : (char *)*a1;
  if ( Src < v6 )
    goto LABEL_13;
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  if ( (char *)a1 + 2 * v5[2] <= Src )
  {
LABEL_13:
    if ( a3 > 0x7FFFFFFFFFFFFFFELL )
      std::wstring::_Xlen();
    if ( v5[3] >= a3 )
    {
      if ( a3 )
        goto LABEL_22;
      v9 = v5[3] < 8uLL;
      v5[2] = 0LL;
      if ( v9 )
        v10 = v5;
      else
        v10 = (_WORD *)*v5;
      *v10 = 0;
    }
    else
    {
      std::wstring::_Copy((const void **)v5, a3, (const void *)v5[2]);
    }
    if ( !a3 )
      return (void **)v5;
LABEL_22:
    if ( v5[3] < 8uLL )
      v11 = v5;
    else
      v11 = (void *)*v5;
    if ( a3 )
      memcpy_0(v11, Src, 2 * a3);
    v9 = v5[3] < 8uLL;
    v5[2] = a3;
    if ( v9 )
      v12 = v5;
    else
      v12 = (_WORD *)*v5;
    v12[a3] = 0;
    return (void **)v5;
  }
  if ( v5[3] < 8uLL )
    v7 = v5;
  else
    v7 = (_BYTE *)*v5;
  return std::wstring::assign((const void **)v5, (const void **)v5, (Src - v7) >> 1, a3);
}
