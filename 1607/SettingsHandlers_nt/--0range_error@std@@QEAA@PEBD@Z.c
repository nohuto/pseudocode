/*
 * XREFs of ??0range_error@std@@QEAA@PEBD@Z @ 0x180266090
 * Callers:
 *     ?from_bytes@?$wstring_convert@V?$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV?$allocator@G@2@V?$allocator@D@2@@std@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEBD0@Z @ 0x180276D88 (-from_bytes@-$wstring_convert@V-$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV-$allocator@G@2_ea_180276D88.c)
 *     ?to_bytes@?$wstring_convert@V?$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV?$allocator@G@2@V?$allocator@D@2@@std@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@PEBG0@Z @ 0x180279F78 (-to_bytes@-$wstring_convert@V-$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV-$allocator@G@2@V_ea_180279F78.c)
 * Callees:
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x18012777C (--0runtime_error@std@@QEAA@PEBD@Z.c)
 */

std::range_error *__fastcall std::range_error::range_error(std::range_error *this, const char *a2)
{
  std::runtime_error::runtime_error(this, "bad conversion");
  *(_QWORD *)this = &std::range_error::`vftable';
  return this;
}
