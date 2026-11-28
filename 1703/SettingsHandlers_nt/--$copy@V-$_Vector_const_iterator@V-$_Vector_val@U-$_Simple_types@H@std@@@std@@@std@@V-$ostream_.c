/*
 * XREFs of ??$copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@V?$ostream_iterator@HGU?$char_traits@G@std@@@2@@std@@YA?AV?$ostream_iterator@HGU?$char_traits@G@std@@@0@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@0V10@@Z @ 0x18021130C
 * Callers:
 *     SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled @ 0x1802170FC (SystemSettings--RadialControllerSettings--DumpSettingsDataIfEnabled.c)
 * Callees:
 *     ??4?$ostream_iterator@HGU?$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z @ 0x180214DB0 (--4-$ostream_iterator@HGU-$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z.c)
 */

_OWORD *__fastcall std::copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
        _OWORD *a1,
        __int64 a2,
        __int64 a3,
        __int128 *a4)
{
  __int128 v4; // xmm0
  __int64 v7; // rdi
  _OWORD *result; // rax
  __int128 v10; // [rsp+20h] [rbp-18h] BYREF

  v4 = *a4;
  v10 = *a4;
  v7 = a2;
  if ( a2 != a3 )
  {
    do
    {
      std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>::operator=(&v10, v7);
      v7 += 4LL;
    }
    while ( v7 != a3 );
    v4 = v10;
  }
  result = a1;
  *a4 = v4;
  *a1 = v4;
  return result;
}
