/*
 * XREFs of ??0range_error@std@@QEAA@PEBD@Z @ 0x1802C2D8C
 * Callers:
 *     ?from_bytes@?$wstring_convert@V?$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV?$allocator@G@2@V?$allocator@D@2@@std@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEBD0@Z @ 0x1802CE39C (-from_bytes@-$wstring_convert@V-$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV-$allocator@G@2_ea_1802CE39C.c)
 *     ?to_bytes@?$wstring_convert@V?$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV?$allocator@G@2@V?$allocator@D@2@@std@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@PEBG0@Z @ 0x1802D02B4 (-to_bytes@-$wstring_convert@V-$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV-$allocator@G@2@V_ea_1802D02B4.c)
 * Callees:
 *     <none>
 */

void __fastcall std::range_error::range_error(std::range_error *this, const char *_Message)
{
  const char *v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = "bad conversion";
  exception::exception(this, &v3);
  this->__vftable = (std::range_error_vtbl *)std::range_error::`vftable';
}
