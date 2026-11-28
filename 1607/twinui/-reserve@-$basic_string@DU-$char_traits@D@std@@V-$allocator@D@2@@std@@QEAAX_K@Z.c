/*
 * XREFs of ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x1803D5C74
 * Callers:
 *     ??$mk_str@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@YAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD_K_JDHD_N@Z @ 0x1803BB87C (--$mk_str@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@YAXAEAV-$basic_string@DU-$ch.c)
 *     ?str@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1803D63BC (-str@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEBA-AV-$basic_string@DU-$ch.c)
 * Callees:
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z @ 0x180085170 (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_N_K_N@Z.c)
 */

void __fastcall std::string::reserve(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rdi
  _QWORD *v3; // rbx
  bool v4; // cf

  v2 = *(_QWORD *)(a1 + 16);
  v3 = (_QWORD *)a1;
  if ( v2 <= a2 && *(_QWORD *)(a1 + 24) != a2 && (unsigned __int8)std::string::_Grow(a1, a2, 1) )
  {
    v4 = v3[3] < 0x10uLL;
    v3[2] = v2;
    if ( !v4 )
      v3 = (_QWORD *)*v3;
    *((_BYTE *)v3 + v2) = 0;
  }
}
