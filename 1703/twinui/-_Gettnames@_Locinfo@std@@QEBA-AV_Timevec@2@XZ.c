/*
 * XREFs of ?_Gettnames@_Locinfo@std@@QEBA?AV_Timevec@2@XZ @ 0x18011A178
 * Callers:
 *     ?_Getcat@?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x180118D04 (-_Getcat@-$time_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@SA_KPEAPEBVfacet@.c)
 *     ?_Makexloc@_Locimp@locale@std@@CAXAEBV_Locinfo@3@HPEAV123@PEBV23@@Z @ 0x18011A37C (-_Makexloc@_Locimp@locale@std@@CAXAEBV_Locinfo@3@HPEAV123@PEBV23@@Z.c)
 * Callees:
 *     <none>
 */

std::_Timevec *__fastcall std::_Locinfo::_Gettnames(std::_Locinfo *this, std::_Timevec *result)
{
  result->_Timeptr = _Gettnames();
  return result;
}
