/*
 * XREFs of ?resize@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_KD@Z @ 0x180279308
 * Callers:
 *     ??$mk_str@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@YAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD_K_JDHD_N@Z @ 0x18025FBF8 (--$mk_str@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@YAXAEAV-$basic_string@DU-$ch.c)
 *     ??$put@DU?$char_traits@D@std@@V?$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEBQEBDAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@PEAVlocale@5@@Z @ 0x18026037C (--$put@DU-$char_traits@D@std@@V-$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEBQEBDAEBU-$format_i.c)
 *     ??$put@DU?$char_traits@D@std@@V?$allocator@D@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@detail@io@boost@@YAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEAV34@AEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@PEAVlocale@4@@Z @ 0x18026078C (--$put@DU-$char_traits@D@std@@V-$allocator@D@2@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?clear@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEAAAEAV12@XZ @ 0x1802744F0 (-clear@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEAAAEAV12@XZ.c)
 *     ?make_or_reuse_data@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@AEAAX_K@Z @ 0x180277BE8 (-make_or_reuse_data@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@AEAAX_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::string::resize(_QWORD *a1, unsigned __int64 a2, char a3)
{
  bool v3; // cf
  __int64 result; // rax

  if ( a2 > a1[2] )
    return std::string::append((__int64)a1, a2 - a1[2], a3);
  v3 = a1[3] < 0x10uLL;
  a1[2] = a2;
  if ( !v3 )
    a1 = (_QWORD *)*a1;
  *((_BYTE *)a1 + a2) = 0;
  return result;
}
