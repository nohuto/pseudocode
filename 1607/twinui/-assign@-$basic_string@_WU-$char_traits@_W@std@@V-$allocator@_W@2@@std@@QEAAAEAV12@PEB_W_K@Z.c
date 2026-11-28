/*
 * XREFs of ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@PEB_W_K@Z @ 0x1801BE10C
 * Callers:
 *     ?do_curr_symbol@?$_Mpunct@_W@std@@MEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x1801BE470 (-do_curr_symbol@-$_Mpunct@_W@std@@MEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W.c)
 *     ?do_negative_sign@?$_Mpunct@_W@std@@MEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x1801C2610 (-do_negative_sign@-$_Mpunct@_W@std@@MEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@.c)
 *     ?do_positive_sign@?$_Mpunct@_W@std@@MEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x1801C2820 (-do_positive_sign@-$_Mpunct@_W@std@@MEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@.c)
 *     ?do_put@?$money_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@_NAEAVios_base@2@_WAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1801C2CE0 (-do_put@-$money_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEBA-AV-$ostre.c)
 * Callees:
 *     ?_Copy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K0@Z @ 0x1801B4B88 (-_Copy@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K0@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAXXZ @ 0x1801BDD78 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1801BDFDC (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     memcpy_0 @ 0x1801CDF00 (memcpy_0.c)
 */

void **__fastcall std::wstring::assign(char *a1, char *Src, unsigned __int64 a3)
{
  char *v5; // rbx
  char *v6; // rax
  char *v7; // rax
  bool v9; // cf
  char *v10; // rax
  char *v11; // rcx
  char *v12; // rax

  v5 = a1;
  if ( !Src )
    goto LABEL_13;
  v6 = *((_QWORD *)a1 + 3) < 8uLL ? a1 : *(char **)a1;
  if ( Src < v6 )
    goto LABEL_13;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(char **)a1;
  if ( &a1[2 * *((_QWORD *)v5 + 2)] > Src )
  {
    if ( *((_QWORD *)v5 + 3) < 8uLL )
      v7 = v5;
    else
      v7 = *(char **)v5;
    return std::wstring::assign((const void **)v5, (const void **)v5, (Src - v7) >> 1, a3);
  }
  else
  {
LABEL_13:
    if ( a3 > 0x7FFFFFFFFFFFFFFELL )
      std::string::_Xlen();
    if ( *((_QWORD *)v5 + 3) >= a3 )
    {
      if ( !a3 )
      {
        v9 = *((_QWORD *)v5 + 3) < 8uLL;
        *((_QWORD *)v5 + 2) = 0LL;
        if ( v9 )
          v10 = v5;
        else
          v10 = *(char **)v5;
        *(_WORD *)v10 = 0;
      }
    }
    else
    {
      std::wstring::_Copy((const void **)v5, a3, *((const void **)v5 + 2));
    }
    if ( a3 )
    {
      if ( *((_QWORD *)v5 + 3) < 8uLL )
        v11 = v5;
      else
        v11 = *(char **)v5;
      memcpy_0(v11, Src, 2 * a3);
      v9 = *((_QWORD *)v5 + 3) < 8uLL;
      *((_QWORD *)v5 + 2) = a3;
      if ( v9 )
        v12 = v5;
      else
        v12 = *(char **)v5;
      *(_WORD *)&v12[2 * a3] = 0;
    }
    return (void **)v5;
  }
}
