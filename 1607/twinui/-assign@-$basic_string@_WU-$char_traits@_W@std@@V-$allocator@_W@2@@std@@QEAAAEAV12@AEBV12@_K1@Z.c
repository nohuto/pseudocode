/*
 * XREFs of ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1801BDFDC
 * Callers:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@PEB_W_K@Z @ 0x1801BE10C (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@PEB_W_K@Z.c)
 *     ?do_get@?$messages@_W@std@@MEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@HHHAEBV32@@Z @ 0x1801BE560 (-do_get@-$messages@_W@std@@MEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@2@H.c)
 *     ?do_put@?$money_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@_NAEAVios_base@2@_WAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1801C2CE0 (-do_put@-$money_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEBA-AV-$ostre.c)
 *     ?do_put@?$money_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@_NAEAVios_base@2@_WO@Z @ 0x1801C2F10 (-do_put@-$money_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@M_ea_1801C2F10.c)
 * Callees:
 *     ?_Copy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K0@Z @ 0x1801B4B88 (-_Copy@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K0@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAXXZ @ 0x1801BDD78 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBAXXZ.c)
 *     ?_Xran@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAXXZ @ 0x1801BDD90 (-_Xran@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAXXZ.c)
 *     ?erase@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K0@Z @ 0x1801C444C (-erase@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     memcpy_0 @ 0x1801CDF00 (memcpy_0.c)
 */

void **__fastcall std::wstring::assign(const void **a1, const void **a2, unsigned __int64 a3, unsigned __int64 a4)
{
  const void *v4; // rdi
  const void **v6; // r14
  void **v7; // rbx
  unsigned __int64 v8; // rdi
  const void *v9; // rax
  bool v10; // cf
  _WORD *v11; // rax
  void *v12; // rcx
  void **v13; // rax

  v4 = a2[2];
  v6 = a2;
  v7 = (void **)a1;
  if ( (unsigned __int64)v4 < a3 )
    std::wstring::_Xran();
  v8 = (unsigned __int64)v4 - a3;
  if ( a4 < v8 )
    v8 = a4;
  if ( a1 == a2 )
  {
    v9 = (const void *)(v8 + a3);
    if ( (unsigned __int64)a1[2] < v8 + a3 )
      std::wstring::_Xran();
    v10 = (unsigned __int64)a1[3] < 8;
    a1[2] = v9;
    if ( !v10 )
      a1 = (const void **)*a1;
    *((_WORD *)a1 + (_QWORD)v9) = 0;
    std::wstring::erase(v7, 0LL);
    return v7;
  }
  if ( v8 > 0x7FFFFFFFFFFFFFFELL )
    std::string::_Xlen();
  if ( (unsigned __int64)a1[3] < v8 )
  {
    std::wstring::_Copy(a1, v8, a1[2]);
    goto LABEL_17;
  }
  if ( !v8 )
  {
    v10 = (unsigned __int64)a1[3] < 8;
    a1[2] = 0LL;
    if ( v10 )
      v11 = a1;
    else
      v11 = *a1;
    *v11 = 0;
LABEL_17:
    if ( !v8 )
      return v7;
  }
  if ( (unsigned __int64)v6[3] >= 8 )
    v6 = (const void **)*v6;
  if ( (unsigned __int64)v7[3] < 8 )
    v12 = v7;
  else
    v12 = *v7;
  memcpy_0(v12, (char *)v6 + 2 * a3, 2 * v8);
  v10 = (unsigned __int64)v7[3] < 8;
  v7[2] = (void *)v8;
  if ( v10 )
    v13 = v7;
  else
    v13 = (void **)*v7;
  *((_WORD *)v13 + v8) = 0;
  return v7;
}
