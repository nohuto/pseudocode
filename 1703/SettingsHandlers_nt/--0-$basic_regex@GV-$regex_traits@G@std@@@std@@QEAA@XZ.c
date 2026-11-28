/*
 * XREFs of ??0?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@XZ @ 0x180017808
 * Callers:
 *     WUUtil::_anonymous_namespace_::_dynamic_initializer_for__titleMatchRegex__ @ 0x180002690 (WUUtil--_anonymous_namespace_--_dynamic_initializer_for__titleMatchRegex__.c)
 * Callees:
 *     ?_Init@locale@std@@CAPEAV_Locimp@12@_N@Z @ 0x18001DF88 (-_Init@locale@std@@CAPEAV_Locimp@12@_N@Z.c)
 */

__int128 *std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::basic_regex<unsigned short,std::regex_traits<unsigned short>>()
{
  qword_180409E28 = 0LL;
  WUUtil::`anonymous namespace'::titleMatchRegex = 0LL;
  qword_180409E30 = std::locale::_Init(1);
  return &WUUtil::`anonymous namespace'::titleMatchRegex;
}
