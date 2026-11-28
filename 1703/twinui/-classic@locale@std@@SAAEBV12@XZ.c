/*
 * XREFs of ?classic@locale@std@@SAAEBV12@XZ @ 0x1800FF9A0
 * Callers:
 *     ??$lcast_ret_unsigned@U?$char_traits@D@std@@GD@detail@boost@@YA_NAEAGQEBDPEBD@Z @ 0x1802BE13C (--$lcast_ret_unsigned@U-$char_traits@D@std@@GD@detail@boost@@YA_NAEAGQEBDPEBD@Z.c)
 *     ??$lcast_ret_unsigned@U?$char_traits@D@std@@ID@detail@boost@@YA_NAEAIQEBDPEBD@Z @ 0x1802BE468 (--$lcast_ret_unsigned@U-$char_traits@D@std@@ID@detail@boost@@YA_NAEAIQEBDPEBD@Z.c)
 *     ?IsPseudoFieldBaseStart@?$JSONReader@VInputBuffer@bond@@@bond@@CA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802C6EF4 (-IsPseudoFieldBaseStart@-$JSONReader@VInputBuffer@bond@@@bond@@CA_NAEBV-$basic_string@DU-$char_t.c)
 *     ?ReadToken@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ @ 0x1802C8698 (-ReadToken@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ.c)
 *     ?ReadUnicode@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802C8784 (-ReadUnicode@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXAEAV-$basic_string@DU.c)
 * Callees:
 *     ?_Init@locale@std@@CAPEAV_Locimp@12@_N@Z @ 0x1800FF6F8 (-_Init@locale@std@@CAPEAV_Locimp@12@_N@Z.c)
 */

const std::locale *__fastcall std::locale::classic()
{
  std::locale::_Init(0);
  return &std::classic_locale;
}
