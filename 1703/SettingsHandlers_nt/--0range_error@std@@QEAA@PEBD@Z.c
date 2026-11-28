/*
 * XREFs of ??0range_error@std@@QEAA@PEBD@Z @ 0x1800E308C
 * Callers:
 *     ?to_bytes@?$wstring_convert@V?$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV?$allocator@G@2@V?$allocator@D@2@@std@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@PEBG0@Z @ 0x1800F1AD4 (-to_bytes@-$wstring_convert@V-$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV-$allocator@G@2@V_ea_1800F1AD4.c)
 *     ?from_bytes@?$wstring_convert@V?$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV?$allocator@G@2@V?$allocator@D@2@@std@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEBD0@Z @ 0x18021D218 (-from_bytes@-$wstring_convert@V-$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV-$allocator@G@2_ea_18021D218.c)
 * Callees:
 *     ??0exception@@QEAA@AEBQEBD@Z_0 @ 0x18001B9E2 (--0exception@@QEAA@AEBQEBD@Z_0.c)
 */

std::range_error *__fastcall std::range_error::range_error(std::range_error *this, const char *a2)
{
  char *v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = "bad conversion";
  exception::exception(this, (const char *const *)&v4);
  *(_QWORD *)this = &std::range_error::`vftable';
  return this;
}
