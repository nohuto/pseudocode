/*
 * XREFs of ?_Init@?$time_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@IEAAXAEBV_Locinfo@2@@Z @ 0x18011A340
 * Callers:
 *     ?_Getcat@?$time_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x180118C38 (-_Getcat@-$time_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@SA_KPEAPEBVfacet@.c)
 *     ?_Makexloc@_Locimp@locale@std@@CAXAEBV_Locinfo@3@HPEAV123@PEBV23@@Z @ 0x18011A37C (-_Makexloc@_Locimp@locale@std@@CAXAEBV_Locinfo@3@HPEAV123@PEBV23@@Z.c)
 * Callees:
 *     ??$_Getvals@D@?$time_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@IEAAXDAEBV_Locinfo@1@@Z @ 0x180117A5C (--$_Getvals@D@-$time_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@IEAAXDAEBV_L.c)
 *     _Getdateorder @ 0x18011DBA0 (_Getdateorder.c)
 */

void __fastcall std::time_get<char,std::istreambuf_iterator<char>>::_Init(
        std::time_get<char,std::istreambuf_iterator<char> > *this,
        const std::_Locinfo *_Lobj)
{
  this->_Days = 0LL;
  this->_Months = 0LL;
  this->_Ampm = 0LL;
  try
  {
    std::time_get<char,std::istreambuf_iterator<char>>::_Getvals<char>(this, 0LL, _Lobj);
    this->_Dateorder = Getdateorder();
  }
  catch ( ... )
  {
    std::time_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Tidy(this);
    throw;
  }
}
