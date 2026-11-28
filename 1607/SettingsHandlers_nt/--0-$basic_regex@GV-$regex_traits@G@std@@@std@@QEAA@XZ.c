/*
 * XREFs of ??0?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@XZ @ 0x180015068
 * Callers:
 *     WUUtil::_anonymous_namespace_::_dynamic_initializer_for__titleMatchRegex__ @ 0x1800022D0 (WUUtil--_anonymous_namespace_--_dynamic_initializer_for__titleMatchRegex__.c)
 * Callees:
 *     ?_Init@locale@std@@CAPEAV_Locimp@12@_N@Z @ 0x18001D0D0 (-_Init@locale@std@@CAPEAV_Locimp@12@_N@Z.c)
 */

__int128 *std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::basic_regex<unsigned short,std::regex_traits<unsigned short>>()
{
  qword_180451F28 = 0LL;
  WUUtil::`anonymous namespace'::titleMatchRegex = 0LL;
  qword_180451F30 = std::locale::_Init(1);
  return &WUUtil::`anonymous namespace'::titleMatchRegex;
}
