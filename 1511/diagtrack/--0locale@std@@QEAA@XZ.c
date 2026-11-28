/*
 * XREFs of ??0locale@std@@QEAA@XZ @ 0x180074B98
 * Callers:
 *     ??$?0U?$char_traits@G@std@@V?$allocator@G@1@@?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@W4syntax_option_type@regex_constants@1@@Z @ 0x180074AD4 (--$-0U-$char_traits@G@std@@V-$allocator@G@1@@-$basic_regex@GV-$regex_traits@G@std@@@std@@QEAA@AE.c)
 * Callees:
 *     ?_Init@locale@std@@CAPEAV_Locimp@12@_N@Z @ 0x18008B900 (-_Init@locale@std@@CAPEAV_Locimp@12@_N@Z.c)
 */

std::locale *__fastcall std::locale::locale(std::locale *this)
{
  *(_QWORD *)this = std::locale::_Init(1);
  return this;
}
