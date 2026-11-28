/*
 * XREFs of ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180085658
 * Callers:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800857C4 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180085970 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?TrackProcess@RecentAppsCache@Discover@PenWorkspace@@AEAAJKAEAU_FILETIME@@@Z @ 0x1800FFB80 (-TrackProcess@RecentAppsCache@Discover@PenWorkspace@@AEAAJKAEAU_FILETIME@@@Z.c)
 *     ?do_get@?$messages@G@std@@MEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@HHHAEBV32@@Z @ 0x1801BE510 (-do_get@-$messages@G@std@@MEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@2@HHHAE.c)
 *     ?do_put@?$money_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@_NAEAVios_base@2@GAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1801C2880 (-do_put@-$money_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-AV-$ostreamb.c)
 *     ?do_put@?$money_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@_NAEAVios_base@2@GO@Z @ 0x1801C2AB0 (-do_put@-$money_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA_ea_1801C2AB0.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180272FD0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x180085580 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1801AB978 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x1801AB9A4 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     memcpy_0 @ 0x1801CDF00 (memcpy_0.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0@Z @ 0x1802C50B0 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x1802C5160 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K@Z.c)
 */

__int64 __fastcall std::wstring::assign(__int64 a1, _QWORD *a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // rdi
  _QWORD *v6; // rsi
  unsigned __int64 v8; // rdi
  _WORD *v9; // rcx
  bool v10; // cf
  _WORD *v11; // rax
  _WORD *v13; // rax

  v4 = a2[2];
  v6 = a2;
  if ( v4 < a3 )
    std::_Xout_of_range("invalid string position");
  v8 = v4 - a3;
  if ( a4 < v8 )
    v8 = a4;
  if ( (_QWORD *)a1 == a2 )
  {
    std::wstring::erase(a1, v8 + a3);
    std::wstring::erase(a1, 0LL, a3);
    return a1;
  }
  if ( v8 > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlength_error("string too long");
  if ( *(_QWORD *)(a1 + 24) < v8 )
  {
    std::wstring::_Copy(a1, v8, *(void **)(a1 + 16));
    goto LABEL_8;
  }
  if ( !v8 )
  {
    v10 = *(_QWORD *)(a1 + 24) < 8uLL;
    *(_QWORD *)(a1 + 16) = 0LL;
    if ( v10 )
      v13 = (_WORD *)a1;
    else
      v13 = *(_WORD **)a1;
    *v13 = 0;
LABEL_8:
    if ( !v8 )
      return a1;
  }
  if ( v6[3] >= 8uLL )
    v6 = (_QWORD *)*v6;
  if ( *(_QWORD *)(a1 + 24) < 8uLL )
    v9 = (_WORD *)a1;
  else
    v9 = *(_WORD **)a1;
  memcpy_0(v9, (char *)v6 + 2 * a3, 2 * v8);
  v10 = *(_QWORD *)(a1 + 24) < 8uLL;
  *(_QWORD *)(a1 + 16) = v8;
  if ( v10 )
    v11 = (_WORD *)a1;
  else
    v11 = *(_WORD **)a1;
  v11[v8] = 0;
  return a1;
}
