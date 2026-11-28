/*
 * XREFs of ??$copy@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@V?$ostream_iterator@HGU?$char_traits@G@std@@@2@@std@@YA?AV?$ostream_iterator@HGU?$char_traits@G@std@@@0@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@0V10@@Z @ 0x180297F6C
 * Callers:
 *     DumpSettingsDataIfEnabled @ 0x18029BC58 (DumpSettingsDataIfEnabled.c)
 * Callees:
 *     ??4?$ostream_iterator@HGU?$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z @ 0x18029A0E0 (--4-$ostream_iterator@HGU-$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z.c)
 */

std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short> > *__fastcall std::copy<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
        std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short> > *result,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int> > > _First,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int> > > _Last,
        std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short> > *_Dest)
{
  std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short> > v4; // xmm0
  int *Ptr; // rdi
  std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short> > *v9; // rax
  std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short> > v10; // [rsp+20h] [rbp-18h] BYREF

  v4 = *_Dest;
  v10 = *_Dest;
  Ptr = _First._Ptr;
  if ( _First._Ptr != _Last._Ptr )
  {
    do
      std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>::operator=(&v10, Ptr++);
    while ( Ptr != _Last._Ptr );
    v4 = v10;
  }
  v9 = result;
  *_Dest = v4;
  *result = v4;
  return v9;
}
