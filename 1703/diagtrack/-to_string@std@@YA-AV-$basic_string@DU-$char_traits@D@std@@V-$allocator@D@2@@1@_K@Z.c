/*
 * XREFs of ?to_string@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@_K@Z @ 0x18006E5C4
 * Callers:
 *     ?GenerateUTF8TicketHeader@CAsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18001E8BC (-GenerateUTF8TicketHeader@CAsimovEventBuffer@Diagnostics@Microsoft@@AEBA-AV-$basic_string@DU-$ch.c)
 * Callees:
 *     ??$_Integral_to_string@D_K@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@_K@Z @ 0x18006E5E0 (--$_Integral_to_string@D_K@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@0@_.c)
 */

__int64 __fastcall std::to_string(__int64 a1)
{
  std::_Integral_to_string<char,unsigned __int64>(a1);
  return a1;
}
