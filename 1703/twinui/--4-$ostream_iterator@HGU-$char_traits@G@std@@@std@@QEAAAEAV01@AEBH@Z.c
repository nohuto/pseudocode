/*
 * XREFs of ??4?$ostream_iterator@HGU?$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z @ 0x1802C4B58
 * Callers:
 *     ??$copy@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@V?$ostream_iterator@HGU?$char_traits@G@std@@@2@@std@@YA?AV?$ostream_iterator@HGU?$char_traits@G@std@@@0@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@0V10@@Z @ 0x1802BD7C0 (--$copy@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@H@std@@@std@@@std@@V-$ostream_iterat.c)
 *     DumpSettingsDataIfEnabled @ 0x1802C6078 (DumpSettingsDataIfEnabled.c)
 * Callees:
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x18026EBE4 (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@PEBG@Z.c)
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@J@Z @ 0x1802700C4 (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAAEAV01@J@Z.c)
 */

std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short> > *__fastcall std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>::operator=(
        std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short> > *this,
        int *_Val)
{
  std::basic_ostream<unsigned short>::operator<<(this->_Myostr, *_Val);
  if ( this->_Mydelim )
    std::operator<<<unsigned short,std::char_traits<unsigned short>>((std::ostream *)this->_Myostr, this->_Mydelim);
  return this;
}
