/*
 * XREFs of ??0locale@std@@QEAA@XZ @ 0x180373BE8
 * Callers:
 *     ??0?$basic_streambuf@GU?$char_traits@G@std@@@std@@IEAA@XZ @ 0x180373714 (--0-$basic_streambuf@GU-$char_traits@G@std@@@std@@IEAA@XZ.c)
 *     ?_Init@ios_base@std@@IEAAXXZ @ 0x180378BB4 (-_Init@ios_base@std@@IEAAXXZ.c)
 *     ??$lcast_ret_unsigned@U?$char_traits@D@std@@GD@detail@boost@@YA_NAEAGQEBDPEBD@Z @ 0x1803BAB44 (--$lcast_ret_unsigned@U-$char_traits@D@std@@GD@detail@boost@@YA_NAEAGQEBDPEBD@Z.c)
 *     ??$lcast_ret_unsigned@U?$char_traits@D@std@@ID@detail@boost@@YA_NAEAIQEBDPEBD@Z @ 0x1803BAE80 (--$lcast_ret_unsigned@U-$char_traits@D@std@@ID@detail@boost@@YA_NAEAIQEBDPEBD@Z.c)
 *     ??0?$basic_streambuf@DU?$char_traits@D@std@@@std@@IEAA@XZ @ 0x1803BE714 (--0-$basic_streambuf@DU-$char_traits@D@std@@@std@@IEAA@XZ.c)
 *     ??0?$wstring_convert@V?$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV?$allocator@G@2@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1803BFCA0 (--0-$wstring_convert@V-$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV-$allocator@G@2@V-$allocator@D@2@@std.c)
 *     ?getloc@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEBA?AVlocale@std@@XZ @ 0x1803D4174 (-getloc@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEBA-AVlocale@std@@XZ.c)
 * Callees:
 *     ?_Init@locale@std@@CAPEAV_Locimp@12@_N@Z @ 0x1801ABCA0 (-_Init@locale@std@@CAPEAV_Locimp@12@_N@Z.c)
 */

std::locale *__fastcall std::locale::locale(std::locale *this)
{
  *(_QWORD *)this = std::locale::_Init(1);
  return this;
}
