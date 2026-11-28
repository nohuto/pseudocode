/*
 * XREFs of ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18004D994
 * Callers:
 *     ??4?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@QEAAAEAU0123@AEBU0123@@Z @ 0x1802685F8 (--4-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@QEAAAEAU0123@AEBU0123.c)
 *     ?GetString@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18026BFB8 (-GetString@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXAEAV-$basic_string@DU-$char_traits@D@std@.c)
 *     ?HandleChar@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_ND@Z @ 0x18026C004 (-HandleChar@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_ND@Z.c)
 *     ?ReadString@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ @ 0x18026DE1C (-ReadString@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ.c)
 *     ?ReadToken@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ @ 0x18026DFCC (-ReadToken@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ.c)
 *     ??4Metadata@bond@@QEAAAEAU01@AEBU01@@Z @ 0x1802CF090 (--4Metadata@bond@@QEAAAEAU01@AEBU01@@Z.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180008D50 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

_QWORD *__fastcall std::string::operator=(_QWORD *a1, _QWORD *a2)
{
  if ( a1 != a2 )
    std::string::assign(a1, a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  return a1;
}
