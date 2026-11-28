/*
 * XREFs of ?str@?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x1800FFB20
 * Callers:
 *     ?StartConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@_K@Z @ 0x180026C90 (-StartConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@_K@Z.c)
 * Callees:
 *     ?str@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x1800FFA10 (-str@-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU-$c.c)
 */

_QWORD *__fastcall std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::str(
        __int64 a1,
        _QWORD *a2)
{
  std::stringbuf::str(a1 + 24, a2);
  return a2;
}
